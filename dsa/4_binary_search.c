#include <stdio.h>

void swap(int *a, int *b) {
  int temp = *a;
  *a = *b;
  *b = temp;
}

void selection_sort(int numbers[], int len_array) {
  for (int i = 0; i < len_array; i++) {

    int min = numbers[i];
    int pos_min = i;
    for (int j = i; j < len_array; j++) {
      if (numbers[j] < min) {
        min = numbers[j];
        pos_min = j;
      }
    }
    swap(&numbers[i], &numbers[pos_min]);
  }
}

void print_array(int numbers[], int len_array) {
  for (int i = 0; i < len_array; i++) {
    printf("%d ", numbers[i]);
  }
  printf("\n");
}

int binary_search(int numbers[], int len_array, int number) {
  int start_pos = 0;
  int end_pos = len_array - 1;

  while (1) {
    int mid_pos = (start_pos + end_pos) / 2;

    if (number == numbers[mid_pos]) {
      return mid_pos;
    } else if (number > numbers[mid_pos]) {
      start_pos = mid_pos + 1;
    } else if (number < numbers[mid_pos]) {
      end_pos = mid_pos - 1;
    }

    if (start_pos > end_pos) {
      break;
    }
  }
  return -1;
}

int main() {
  int numbers[] = {2, 1, 11, 1, 10, 18, 13, 12, 19, 16, 14};
  int len_array = sizeof(numbers) / sizeof(int);
  int number = 0;

  selection_sort(numbers, len_array);
  print_array(numbers, len_array);

  int pos = binary_search(numbers, len_array, number);
  printf("Position/Index of %d = %d\n", number, pos);

  return 0;
}
