#include <stdio.h>

#define STACK_SIZE 5

int stack[STACK_SIZE];
int top = -1;

int is_full() {
  if (top == (sizeof(stack) / sizeof(int))) {
    return 1;
  } else {
    return 0;
  }
}

int is_empty() {
  if (top == -1) {
    return 1;
  } else {
    return 0;
  }
}

void push(int value) {
  int f_check = is_full();
  if (f_check) {
    fprintf(stderr, "Stack is full\n");
    return;
  }
  top++;
  stack[top] = value;
}

int pop() {
  if (is_empty()) {
    fprintf(stderr, "Stack is empty\n");
    return 0;
  }
  int top_data = stack[top];
  stack[top] = 0;
  top--;
  return top_data;
}

int peek() {
  if (is_empty()) {
    fprintf(stderr, "Stack is empty\n");
    return 0;
  }
  return stack[top];
}

void print_stack() {
  for (int i = 0; i < STACK_SIZE; i++) {
    printf("Data: %d\n", stack[i]);
  }
}

int main() {
  push(10);
  push(11);
  push(12);
  push(13);
  int top_value = peek();
  int popped_value = pop();
  printf("Top data: %d\n", top_value);
  print_stack();
}
