#include <stdio.h>
#include <stdlib.h>

typedef struct Node {
  int num;
  struct Node *next;
} node;

/* 삭제 알고리즘 1
void Node(node *head, node *b) {
  head->next = b->next;
}
*/
/* 삭제 알고리즘 2
void Node(node *head) {
  node *temp = (node *)malloc(sizeof(node));
  temp = head->next;
  head->next = temp->next;
}
*/
int main(void) {

  node *a = (node *)malloc(sizeof(node));
  node *b = (node *)malloc(sizeof(node));
  node *c = (node *)malloc(sizeof(node));

  a->next = b;
  b->next = c;
  c->next = NULL;

  a->num = 10;
  b->num = 20;
  c->num = 30;

  int n = 15;
  // Node(a, b); 삭제 알고리즘 1

  // Node(a); 삭제 알고리즘 2

  while (a != NULL) {
    printf("%d ", a->num);
    a = a->next;
  }

  return 0;
}