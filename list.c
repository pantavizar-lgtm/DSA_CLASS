

#include <stdio.h>
#define MAX 100

int list[MAX];
int size = 0;

// insertion function
void insert() {
  int value, position;

  if (size == MAX) {
    printf("List is full!\n");
    return;
  }

  printf("Enter value: ");
  scanf("%d", &value);

  printf("Enter position: ");
  scanf("%d", &position);

  if (position < 1 || position > size + 1) {
    printf("Invalid position!\n");
    return;
  }

  for (int i = size; i >= position; i--) {
    list[i] = list[i - 1];
  }

  list[position - 1] = value;
  size++;

  printf("Element inserted successfully.\n");
}

// Deletion function
void delete() {
  int position;

  if (size == 0) {
    printf("List is empty!\n");
    return;
  }

  printf("Enter position to delete: ");
  scanf("%d", &position);

  if (position < 1 || position > size) {
    printf("Invalid position!\n");
    return;
  }

  printf("Deleted element: %d\n", list[position - 1]);

  for (int i = position - 1; i < size - 1; i++) {
    list[i] = list[i + 1];
  }

  size--;

  printf("Element deleted successfully.\n");
}

// Display
void display() {
  if (size == 0) {
    printf("List is empty!\n");
    return;
  }

  printf("List elements: ");

  for (int i = 0; i < size; i++) {
    printf("%d ", list[i]);
  }

  printf("\n");
}

// main function start
int main() {
  int choice;

  while (1) {
    printf("\n--- LIST OPERATIONS ---\n");
    printf("1. Insert\n");
    printf("2. Delete\n");
    printf("3. Display\n");
    printf("4. Exit\n");

    printf("Enter choice: ");
    scanf("%d", &choice);

    switch (choice) {
    case 1:
      insert();
      break;

    case 2:
      delete();
      break;

    case 3:
      display();
      break;

    case 4:
      printf("Exiting program.\n");
      return 0;

    default:
      printf("Invalid choice!\n");
    }
  }

  return 0;
}
