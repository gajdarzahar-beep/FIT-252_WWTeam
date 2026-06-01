#include "stack.h"

void stack_init(Stack* s) { s->top = -1; }
int stack_is_empty(Stack* s) { return s->top == -1; }
int stack_push(Stack* s, int val) {
    if (s->top >= STACK_MAX - 1) return -1;
    s->data[++(s->top)] = val;
    return 0;
}
int stack_pop(Stack* s) {
    if (stack_is_empty(s)) return -1;
    return s->data[(s->top)--];
}
int stack_peek(Stack* s) {
    if (stack_is_empty(s)) return -1;
    return s->data[s->top];
}
