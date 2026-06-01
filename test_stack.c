#include <stdio.h>
#include "stack.h"

int main() {
    printf("\n=== STACK TESTS ===\n");
    int ok = 1;
    
    Stack s;
    stack_init(&s);
    
    if (stack_is_empty(&s)) {
        printf("PASS: new stack is empty\n");
    } else {
        printf("FAIL: new stack should be empty\n");
        ok = 0;
    }
    
    stack_push(&s, 10);
    stack_push(&s, 20);
    stack_push(&s, 30);
    
    int val = stack_pop(&s);
    if (val == 30) {
        printf("PASS: LIFO order\n");
    } else {
        printf("FAIL: LIFO order\n");
        ok = 0;
    }
    
    if (stack_peek(&s) == 20) {
        printf("PASS: peek\n");
    } else {
        printf("FAIL: peek\n");
        ok = 0;
    }
    
    return ok ? 0 : 1;
}
