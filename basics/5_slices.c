#include <stdio.h>
#include <stdlib.h>

void slice_array(int array[], int slice[], int start_pos, int end_pos) {
  for (int i = 0; i < end_pos; i++) {
    slice[i] = array[start_pos];
    start_pos++;
  }
}

void print_array(int array[], int len_array) {
  for (int i = 0; i < len_array; i++) {
    printf("%d ", array[i]);
  }
  printf("\n");
}

int main() {
  int numbers[] = {1, 2, 3, 4, 5, 6, 7, 8, 9, 10};
  int len_array = sizeof(numbers) / sizeof(int);

  int start_pos = 1;
  int end_pos = 1;
  int len_slice;

  if (end_pos - start_pos > 1) {
    len_slice = end_pos - start_pos - 1;
  } else {
    len_slice = end_pos - start_pos;
  }
  int *slice = malloc(len_slice * sizeof(int));

  slice_array(numbers, slice, start_pos, end_pos);
  print_array(slice, len_slice);

  free(slice);
  return 0;
}
