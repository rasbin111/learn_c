#include <stdio.h>
#include <stdlib.h>

typedef struct {
  int *elements;
  int size;
} set;

void insert(set *s, int value) {
  // check if value already exists in the set
  for (int i = 0; i < s->size; i++) {
    if (s->elements[i] == value) {
      return;
    }
  }

  // allocate new memory to fit new value
  int *temp = realloc(s->elements, (s->size + 1) * sizeof(int));

  if (temp == NULL) {
    perror("realloc failed\n");
    return;
  }

  s->elements = temp;
  s->elements[s->size] = value;
  s->size++;
}

void to_set(int arr[], set *s, int len_arr) {
  for (int i = 0; i < len_arr; i++) {
    insert(s, arr[i]);
  }
}

void print_set(set *s) {
  for (int i = 0; i < s->size; i++) {
    printf("%d ", s->elements[i]);
  }
  printf("\n");
}

int main() {
  set s1 = {.elements = NULL, .size = 0};
  set s2 = {.elements = NULL, .size = 0};

  int numbers[5] = {1, 2, 1, 2, 1};

  to_set(numbers, &s2, 5);

  insert(&s1, 10);
  insert(&s1, 10);
  insert(&s1, 9);
  insert(&s1, 10);
  insert(&s1, 9);
  insert(&s1, 11);

  print_set(&s1);
  print_set(&s2);

  free(s1.elements);
  return 0;
}
