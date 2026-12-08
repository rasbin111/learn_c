#include <stdio.h>

#define DICT_SIZE 7

typedef struct {
    int keys[DICT_SIZE];
    int values[DICT_SIZE];
    int size;
} dict;

void insert_el(dict* d, int key, int value)
{
    for (int i = 0; i < d->size; i++) {
        if (d->keys[i] == key) {
            printf("Key already exists\n");
            return;
        }
    }

    if (d->size < DICT_SIZE) {
        d->keys[d->size] = key;
        d->values[d->size] = value;
        d->size++;
    }
}

void remove_el(dict* d, int key)
{
    for (int i = 0; i < d->size; i++) {
        if (d->keys[i] == key) {
            d->keys[i] = 0;
            d->values[i] = 0;
            d->size--;
            return;
        }
    }
    printf("Key doesn't exists\n");
    return;
}

void print_dict(dict* d)
{
    printf("{\n");
    for (int i = 0; i < d->size; i++) {
        printf("%d: %d,\n", d->keys[i], d->values[i]);
    }

    printf("}\n");
}

int main()
{
    dict d1;

    insert_el(&d1, 1, 100);
    insert_el(&d1, 2, 70);
    insert_el(&d1, 3, 77);
    print_dict(&d1);

    remove_el(&d1, 3);
    print_dict(&d1);

    return 0;
}
