#ifndef LIST_H
#define LIST_H
typedef struct Node { int data; struct Node* next; } Node;
typedef struct { Node* head; int size; } LinkedList;
LinkedList* list_create();
void list_push_front(LinkedList* l, int val);
void list_push_back(LinkedList* l, int val);
int list_insert_at(LinkedList* l, int idx, int val);
int list_remove_at(LinkedList* l, int idx);
int list_get_at(LinkedList* l, int idx);
int list_size(LinkedList* l);
void list_destroy(LinkedList* l);
#endif
