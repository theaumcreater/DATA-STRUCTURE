#include <stdio.h>

#define SIZE 10

int stack[SIZE];
int Top = -1;

void push(int X) {
    if (Top >= SIZE - 1) {
        printf("Overflow\n");
        return;
    }
    stack[++Top] = X;
}

int pop() {
    if (Top <= -1) {
        printf("Underflow\n");
        return -1;
    }
    return stack[Top--];
}

void display() {
    if (Top == -1) {
        printf("Stack is empty\n");
        return;
    }
    printf("Stack contents: ");
    for (int i = Top; i >= 0; i--) {
        printf("%d ", stack[i]);
    }
    printf("\n");
}

int peep(int Po) {
    int index = Top - Po + 1;
    if (index < 0 || index > Top) {
        //printf("Invalid position\n");
        return -1;
    }
    //printf("Element at position %d: %d\n", Po, stack[index]);
    return stack[index];
}

void change(int Po, int X) {
    int index = Top - Po + 1;
    if (index < 0 || index > Top) {
        printf("Invalid position\n");
        return;
    }
    stack[index] = X;
}

int main() {
    Top = -1;

    push(5);
    push(6);
    push(9);
    display();

    int ans = pop();
    printf("Popped element -> %d\n", ans);
    display();

    peep(1);
    change(1, 7);
    display();

    return 0;
}