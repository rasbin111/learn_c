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

int main() {
  int numbers[] = {2, 1, 11, 1, 10, 18, 13, 12, 19, 16, 14};
  int len_array = sizeof(numbers) / sizeof(int);
  print_array(numbers, len_array);
  selection_sort(numbers, len_array);
  print_array(numbers, len_array);
  return 0;
}
