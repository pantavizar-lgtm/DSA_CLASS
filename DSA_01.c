#include <stdio.h>
#define MAX 10

int stack[MAX];
int top = -1;
void push(int value) {
  if (top == MAX - 1) {
    printf("Stack overflow");
    return;
  }
  top++;
  stack[top] = value;
}

void pop() {
  if (top == -1) {
    printf("Stack underflow");
    return;
  }
  top--;
}

void peek() {
  if (top == -1) {
    printf("empty stack");
    return;
  }
  printf("%d", stack[top]);
}

int main() { return 0; }
