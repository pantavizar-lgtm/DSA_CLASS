
#include <stdio.h>
#define MAX 5

int queue[MAX];
int priority[MAX];
int count = 0;

// Check if queue is empty
int isEmpty() { return count == 0; }

// Check if queue is full
int isFull() { return count == MAX; }

// Insert element with priority
void enqueue(int value, int p) {
  if (isFull()) {
    printf("Priority Queue Overflow!\n");
    return;
  }

  int i = count - 1;

  // Shift elements to maintain priority order
  while (i >= 0 && priority[i] > p) {
    queue[i + 1] = queue[i];
    priority[i + 1] = priority[i];
    i--;
  }

  queue[i + 1] = value;
  priority[i + 1] = p;

  count++;

  printf("%d inserted with priority %d.\n", value, p);
}

// Remove highest priority element
void dequeue() {
  if (isEmpty()) {
    printf("Priority Queue Underflow!\n");
    return;
  }

  printf("%d removed.\n", queue[0]);

  // Shift remaining elements left
  for (int i = 0; i < count - 1; i++) {
    queue[i] = queue[i + 1];
    priority[i] = priority[i + 1];
  }

  count--;
}

// View highest priority element
void peek() {
  if (isEmpty()) {
    printf("Priority Queue is empty!\n");
  } else {
    printf("Element: %d\n", queue[0]);
    printf("Priority: %d\n", priority[0]);
  }
}

// Display queue
void display() {
  if (isEmpty()) {
    printf("Priority Queue is empty!\n");
    return;
  }

  printf("\nElement\tPriority\n");

  for (int i = 0; i < count; i++) {
    printf("%d\t%d\n", queue[i], priority[i]);
  }
}

int main() {
  int choice, value, p;

  while (1) {
    printf("\n--- PRIORITY QUEUE ---\n");
    printf("1. Enqueue\n");
    printf("2. Dequeue\n");
    printf("3. Peek\n");
    printf("4. Display\n");
    printf("5. Check Full\n");
    printf("6. Check Empty\n");
    printf("7. Exit\n");

    printf("Enter choice: ");
    scanf("%d", &choice);

    if (choice == 1) {
      printf("Enter value: ");
      scanf("%d", &value);

      printf("Enter priority: ");
      scanf("%d", &p);

      enqueue(value, p);
    } else if (choice == 2) {
      dequeue();
    } else if (choice == 3) {
      peek();
    } else if (choice == 4) {
      display();
    } else if (choice == 5) {
      if (isFull())
        printf("Queue is full.\n");
      else
        printf("Queue is not full.\n");
    } else if (choice == 6) {
      if (isEmpty())
        printf("Queue is empty.\n");
      else
        printf("Queue is not empty.\n");
    } else if (choice == 7) {
      return 0;
    } else {
      printf("Invalid choice!\n");
    }
  }
}
