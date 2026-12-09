#include <stdio.h>

void merge(int numbers[], int left, int mid, int right) {
  int l1 = mid - left + 1; // left = 2 mid = 3, right = 5;
  int l2 = right - mid;

  int arr1[l1], arr2[l2];

  for (int i = 0; i < l1; i++) {
    arr1[i] = numbers[left + i];
  }

  for (int i = 0; i < l2; i++) {
    arr2[i] = numbers[mid + 1 + i];
  }

  int i = 0, j = 0, k = left;

  while (i < l1 && j < l2) {
    if (arr1[i] <= arr2[j]) {
      numbers[k] = arr1[i];
      k++;
      i++;
    } else {
      numbers[k] = arr2[j];
      k++;
      j++;
    }
  }

  while (i < l1) {
    numbers[k] = arr1[i];
    i++;
    k++;
  }
  while (j < l2) {
    numbers[k] = arr2[j];
    j++;
    k++;
  }
}

void print_array(int numbers[], int len) {
  for (int i = 0; i < len; i++) {
    printf("%d ", numbers[i]);
  }

  printf("\n");
}

void merge_sort(int numbers[], int left, int right) {
  if (left < right) {
    int mid = (left + right) / 2;

    merge_sort(numbers, left, mid);
    merge_sort(numbers, mid + 1, right);

    merge(numbers, left, mid, right);
  }
}

int main() {
  int numbers[] = {1, 3, 5, 6, 2};
  int len_numbers = sizeof(numbers) / sizeof(int);

  print_array(numbers, len_numbers);
  merge_sort(numbers, 0, len_numbers - 1);
  print_array(numbers, len_numbers);

  return 0;
}
