#include <stdio.h>
#include "list.h"

int main() {
    printf("\n=== LIST TESTS ===\n");
    int ok = 1;
    
    LinkedList* l = list_create();
    
    list_push_front(l, 10);
    list_push_front(l, 20);
    if (list_get_at(l, 0) == 20 && list_get_at(l, 1) == 10) {
        printf("PASS: push_front\n");
    } else {
        printf("FAIL: push_front\n");
        ok = 0;
    }
    
    list_push_back(l, 30);
    if (list_get_at(l, 2) == 30) {
        printf("PASS: push_back\n");
    } else {
        printf("FAIL: push_back\n");
        ok = 0;
    }
    
    list_insert_at(l, 1, 99);
    if (list_get_at(l, 1) == 99) {
        printf("PASS: insert_at\n");
    } else {
        printf("FAIL: insert_at\n");
        ok = 0;
    }
    
    int rem = list_remove_at(l, 1);
    if (rem == 99 && list_size(l) == 3) {
        printf("PASS: remove_at\n");
    } else {
        printf("FAIL: remove_at\n");
        ok = 0;
    }
    
    list_destroy(l);
    return ok ? 0 : 1;
}
