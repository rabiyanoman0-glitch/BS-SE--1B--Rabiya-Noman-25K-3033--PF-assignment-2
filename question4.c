#include <stdio.h>

void push(int stack[], int *top, int size) {
    int num;
    if (*top == size - 1) {
        printf("Stack Overflow\n");
    }
    else {
        printf("Enter number to push: ");
        scanf("%d", &num);
        *top = *top + 1;
        stack[*top] = num;
        printf("Number pushed\n");
    }
}

void pop(int stack[], int *top) {
    if (*top == -1) {
        printf("Stack Underflow\n");
    }
    else {
        printf("Popped element: %d\n", stack[*top]);
        *top = *top - 1;
    }
}

void peek(int stack[], int top) {
    if (top == -1) {
        printf("Stack is empty\n");
    }
    else {
        printf("Top element is: %d\n", stack[top]);
    }
}

void display(int stack[], int top) {
    int i;
    if (top == -1) {
        printf("Stack is empty\n");
    }
    else {
        printf("Stack elements:\n");
        for (i = top; i >= 0; i--) {
            printf("%d\n", stack[i]);
        }
    }
}

int main() {
    int stack[100];
    int top = -1;
    int size, choice;

    printf("Enter size of stack: ");
    scanf("%d", &size);

    do {
        printf("\n1. Push\n");
        printf("2. Pop\n");
        printf("3. Peek\n");
        printf("4. Display\n");
        printf("5. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        if (choice == 1) {
            push(stack, &top, size);
        }
        else if (choice == 2) {
            pop(stack, &top);
        }
        else if (choice == 3) {
            peek(stack, top);
        }
        else if (choice == 4) {
            display(stack, top);
        }
        else if (choice == 5) {
            printf("Exiting program\n");
        }
        else {
            printf("Invalid choice\n");
        }

    } while (choice != 5);

    return 0;
}

