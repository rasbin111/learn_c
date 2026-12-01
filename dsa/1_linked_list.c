#include <stdio.h>
#include <stdlib.h>

typedef struct linked_list {
  char *data;
  struct linked_list *next;
} linked_list;

linked_list *create_linked_list(char *data) {
  linked_list *n = malloc(sizeof(linked_list));
  n->data = data;
  n->next = NULL;
  return n;
}

linked_list *add_node(linked_list *prev_node, char *data) {
  linked_list *n = malloc(sizeof(linked_list));
  n->data = data;
  n->next = NULL;
  prev_node->next = n;
  return n;
}

int main() {
  linked_list *n1 = create_linked_list("Bi-Cycle");

  linked_list *n2 = add_node(n1, "Motor-Cycle");
  linked_list *n3 = add_node(n2, "Four wheeler");
  linked_list *n4 = add_node(n3, "School bus");

  linked_list *node = n1;
  int len_linked_list = 0;

  while (1) {
    printf("Node data: %s\n", node->data);
    len_linked_list += 1;

    if (node->next == NULL) {
      break;
    }
    node = node->next;
  }

  printf("Length: %d\n", len_linked_list);

  return 0;
}
