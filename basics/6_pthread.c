#include <pthread.h>
#include <stdio.h>

void *sum_upto_n(void *np) {
  unsigned long sum = 0;
  int n = *(int *)np;

  for (int i = 0; i < n; i++) {
    sum += i;
  }
  printf("Sum upto %d: %lu\n", n, sum);
  return NULL;
}

int main() {
  pthread_t thread1, thread2, thread3;

  int n1 = 100000000;
  int n2 = 200000000;
  int n3 = 300000000;

  // sum_upto_n((void *)&n1);
  // sum_upto_n((void *)&n2);
  // sum_upto_n((void *)&n3);

  pthread_create(&thread1, NULL, sum_upto_n, (void *)&n1);
  pthread_create(&thread2, NULL, sum_upto_n, (void *)&n2);
  pthread_create(&thread3, NULL, sum_upto_n, (void *)&n3);

  pthread_join(thread1, NULL);
  pthread_join(thread2, NULL);
  pthread_join(thread3, NULL);

  return 0;
}
