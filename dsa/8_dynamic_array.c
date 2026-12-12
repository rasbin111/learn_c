#include <stdio.h>
#include <stdlib.h>

typedef struct {
  int *data;
  int size;
} dynamic_array;

void create_dynamic_array(dynamic_array *d, int *datas, int size) {
  d->size = size;
  for (int i = 0; i < size; i++) {
    int *temp = realloc(d->data, (i + 1) * sizeof(int));
    if (temp == NULL) {
      perror("realloc failed\n");
      return;
    }
    d->data = temp;
    d->data[i] = datas[i];
  }
}

void print_dynamic_array(dynamic_array *d) {
  for (int i = 0; i < d->size; i++) {
    printf("%d ", d->data[i]);
  }
  printf("\n");
}

void insert(dynamic_array *d, int value) {
  int *temp = realloc(d->data, (d->size + 1) * sizeof(int));
  if (temp == NULL) {
    perror("realloc failed\n");
    return;
  }
  d->data = temp;
  d->data[d->size] = value;
  d->size++;
}

void a_remove(dynamic_array *d) {
  int *temp = realloc(d->data, (d->size - 1) * sizeof(int));
  if (temp == NULL) {
    perror("realloc failed\n");
    return;
  }
  d->data = temp;
  d->size--;
}

int main() {
  int arr1[] = {1, 2, 3, 4, 5};
  int size = sizeof(arr1) / sizeof(arr1[0]);
  dynamic_array d1;
  create_dynamic_array(&d1, arr1, size);
  insert(&d1, 10);
  insert(&d1, 11);
  insert(&d1, 12);
  a_remove(&d1);
  print_dynamic_array(&d1);
  return 0;
}
