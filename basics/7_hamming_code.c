#include <stdio.h>

int get_parity_len(int size) {
  int i = 0;
  while ((1 << i) < size + i + 1) {
    i++;
  }
  return i;
}

void get_parity_bits_pos(int *par_bits_arr, int size) {
  for (int i = 0; i < size; i++) {
    par_bits_arr[i] = 1 << i;
  }
}

void print_data(int *arr, int size) {
  for (int i = 0; i < size; i++) {
    printf("%d ", arr[i]);
  }
  printf("\n");
}

int check_value_in(int *arr, int size, int value) {
  for (int i = 0; i < size; i++) {
    if (arr[i] == value) {
      return 1;
    }
  }
  return 0;
}

void create_code(int *numbers, int size, int *msg_size) {
  int num_parity_bits = get_parity_len(size);
  int parity_bit_positions[num_parity_bits];
  get_parity_bits_pos(parity_bit_positions, num_parity_bits);

  *msg_size = size + num_parity_bits;

  int message[*msg_size]; // d4 d3 d2 p3 d1 p2 p1

  int data_pos = 0;
  for (int i = 0; i < *msg_size; i++) {
    int position = *msg_size - i;
    if (check_value_in(parity_bit_positions, num_parity_bits, position)) {
      message[i] = 0;
    } else {
      message[i] = numbers[data_pos];
      data_pos++;
    }
  }

  for (int i = 0; i < num_parity_bits; i++) {
    int pb_pos = parity_bit_positions[i];
    int pv = 0;

    for (int j = 0; j < *msg_size; j++) {
      if (pb_pos & (*msg_size - j)) {
        pv = pv ^ message[j];
      }
    }
    message[*msg_size - pb_pos] = pv;
  }
  print_data(message, *msg_size);
}

void check_code(int *message, int d_size, int msg_size) {
  int num_parity_bits = get_parity_len(d_size);

  int s = 0;

  for (int i = 0; i < num_parity_bits; i++) {
    int pb_pos = 1 << i;
    int pv = 0;
    for (int j = 0; j < msg_size; j++) {
      if (pb_pos & (msg_size - j)) {
        pv = pv ^ message[j];
      }
    }

    if (pv == 1) {
      s += pb_pos;
    }
  }

  if (s == 0) {
    printf("Message Accepted. No Error detected\n");
    return;
  } else {
    int error_index = msg_size - s;
    printf("Error at position: %d\n", s);
    if (message[error_index] == 0) {
      message[error_index] = 1;
    } else {
      message[error_index] = 0;
    }
  }
  printf("Corrected Message: ");
  print_data(message, msg_size);
}

int main() {
  int numbers[] = {1, 0, 1, 0};
  int size = sizeof(numbers) / sizeof(int);
  int msg_size;

  int received_numbers[] = {0, 0, 1, 0, 0, 1, 0};

  create_code(numbers, size, &msg_size);
  check_code(received_numbers, size, msg_size);
  return 0;
}
