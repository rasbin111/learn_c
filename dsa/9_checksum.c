#include <math.h>
#include <stdio.h>

#define NUM_BLOCKS 3

void print_data(int *arr, int len) {
  for (int i = 0; i < len; i++) {
    printf("%d ", arr[i]);
  }
  printf("\n");
}

void create_checksum(int *data, int len, int *checksum, int block_size) {
  int block1[block_size], block2[block_size], block3[block_size];

  for (int i = 0; i < block_size; i++) {
    block1[i] = data[i];
    block2[i] = data[block_size + i];
  }

  int bs = 0;
  if (block_size * NUM_BLOCKS > len) {
    bs = 1;
    block3[0] = 0;
  }
  while (bs < block_size) {
    block3[bs] = data[block_size * 2 + bs];
    bs++;
  }

  int bit_sum = 0, carry = 0;
  for (int i = block_size - 1; i >= 0; i--) {
    bit_sum = block1[i] + block2[i] + block3[i] + carry;
    checksum[i] = bit_sum % 2;
    carry = bit_sum / 2;
  }

  for (int i = block_size - 1; i >= 0; i--) {
    bit_sum = checksum[i] + carry;
    checksum[i] = bit_sum % 2;
    carry = bit_sum / 2;

    if (carry == 0) {
      break;
    }
  }

  // 1's complement
  for (int i = 0; i < block_size; i++) {
    checksum[i] = !checksum[i];
  }
}

void check_message(int *final_message, int len_data, int *checksum,
                   int block_size) {
  int block1[block_size], block2[block_size], block3[block_size];
  int check[block_size];

  for (int i = 0; i < block_size; i++) {
    block1[i] = final_message[i];
    block2[i] = final_message[block_size + i];
    block3[i] = final_message[block_size * 2 + i];
  }

  int bit_sum, carry = 0;
  for (int i = block_size - 1; i >= 0; i--) {
    bit_sum = block1[i] + block2[i] + block3[i] + checksum[i] + carry;
    check[i] = bit_sum % 2;
    carry = bit_sum / 2;
  }

  for (int i = block_size - 1; i >= 0; i--) {
    bit_sum = check[i] + carry;
    check[i] = bit_sum % 2;
    carry = bit_sum / 2;

    if (carry == 0) {
      break;
    }
  }
  printf("Final Check:");
  print_data(check, block_size);
  for (int i = 0; i < block_size; i++) {
    if (check[i] != 1) {
      printf("Received message is not correct. Please resend.\n");
      return;
    }
  }
  printf("Received message is correct. Thank you.\n");
}

int main() {
  int data[] = {1, 1, 0, 1, 1, 0, 0, 0, 1, 1, 0, 0};
  int len = sizeof(data) / sizeof(int);

  printf("Original Message: ");
  print_data(data, len);

  int block_size = ceil((double)len / NUM_BLOCKS);

  int checksum[block_size];
  int final_message[len + block_size];

  create_checksum(data, len, checksum, block_size);

  for (int i = 0; i < len + block_size; i++) {
    if (i < len) {
      final_message[i] = data[i];
    } else {
      final_message[i] = checksum[i - len];
    }
  }
  final_message[0] = !final_message[0];
  printf("Checksum: ");
  print_data(checksum, block_size);

  printf("Final Message: ");
  print_data(final_message, len + block_size);

  check_message(final_message, len, checksum, block_size);

  return 0;
}
