#include "list.h"
#include <stdlib.h>

LinkedList* list_create() {
    LinkedList* l = malloc(sizeof(LinkedList));
    if (l) { l->head = NULL; l->size = 0; }
    return l;
}

void list_push_front(LinkedList* l, int val) {
    if (!l) return;
    Node* n = malloc(sizeof(Node));
    n->data = val;
    n->next = l->head;
    l->head = n;
    l->size++;
}

void list_push_back(LinkedList* l, int val) {
    if (!l) return;
    Node* n = malloc(sizeof(Node));
    n->data = val;
    n->next = NULL;
    if (!l->head) {
        l->head = n;
    } else {
        Node* c = l->head;
        while (c->next) c = c->next;
        c->next = n;
    }
    l->size++;
}

int list_insert_at(LinkedList* l, int idx, int val) {
    if (!l || idx < 0 || idx > l->size) return -1;
    if (idx == 0) {
        list_push_front(l, val);
        return 0;
    }
    Node* c = l->head;
    for (int i = 0; i < idx - 1; i++) c = c->next;
    Node* n = malloc(sizeof(Node));
    n->data = val;
    n->next = c->next;
    c->next = n;
    l->size++;
    return 0;
}

int list_remove_at(LinkedList* l, int idx) {
    if (!l || idx < 0 || idx >= l->size) return -1;
    Node* d;
    if (idx == 0) {
        d = l->head;
        l->head = l->head->next;
    } else {
        Node* c = l->head;
        for (int i = 0; i < idx - 1; i++) c = c->next;
        d = c->next;
        c->next = d->next;
    }
    int val = d->data;
    free(d);
    l->size--;
    return val;
}

int list_get_at(LinkedList* l, int idx) {
    if (!l || idx < 0 || idx >= l->size) return -1;
    Node* c = l->head;
    for (int i = 0; i < idx; i++) c = c->next;
    return c->data;
}

int list_size(LinkedList* l) { return l ? l->size : 0; }

void list_destroy(LinkedList* l) {
    if (!l) return;
    Node* c = l->head;
    while (c) {
        Node* n = c->next;
        free(c);
        c = n;
    }
    free(l);
}
