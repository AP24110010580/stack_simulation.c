#include <stdio.h>
#include <stdlib.h>
#define MAX 100

typedef struct {
    int items[MAX];
    int top;
} Stack;

void initStack(Stack *s) {
    s->top = -1;
}

int isEmpty(Stack *s) {
    return s->top == -1;
}

int isFull(Stack *s) {
    return s->top == MAX - 1;
}

void push(Stack *s, int value) {
    if (isFull(s)) {
        printf("Stack Overflow! Cannot push %d\n", value);
        return;
    }
    s->items[++s->top] = value;
    printf("Pushed %d onto stack\n", value);
}

int pop(Stack *s) {
    if (isEmpty(s)) {
        printf("Stack Underflow! Cannot pop\n");
        return -1;
    }
    int value = s->items[s->top--];
    printf("Popped %d from stack\n", value);
    return value;
}

int peek(Stack *s) {
    if (isEmpty(s)) {
        printf("Stack is empty\n");
        return -1;
    }
    return s->items[s->top];
}

void displayStack(Stack *s) {
    if (isEmpty(s)) {
        printf("Stack is empty\n");
        return;
    }
    printf("Stack elements (top to bottom): ");
    for (int i = s->top; i >= 0; i--) {
        printf("%d ", s->items[i]);
    }
    printf("\n");
}

int getSize(Stack *s) {
    return s->top + 1;
}
int main() {
    Stack stack;
    initStack(&stack);
    
    printf("========== STACK SIMULATION ==========\n\n");
    
    printf("--- Push Operations ---\n");
    push(&stack, 10);
    push(&stack, 20);
    push(&stack, 30);
    push(&stack, 40);
    push(&stack, 50);
    displayStack(&stack);
    printf("Stack size: %d\n\n", getSize(&stack));
    
    printf("--- Peek Operation ---\n");
    printf("Top element: %d\n\n", peek(&stack));
    
    printf("--- Pop Operations ---\n");
    pop(&stack);
    pop(&stack);
    displayStack(&stack);
    printf("Stack size: %d\n\n", getSize(&stack));
    
    printf("--- Additional Operations ---\n");
    push(&stack, 60);
    push(&stack, 70);
    displayStack(&stack);
    printf("Stack size: %d\n\n", getSize(&stack));
    
    printf("--- Pop All Elements ---\n");
    while (!isEmpty(&stack)) {
        pop(&stack);
    }
    displayStack(&stack);
    
    return 0;
}
