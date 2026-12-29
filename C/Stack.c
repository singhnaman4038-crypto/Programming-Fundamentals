#include <stdio.h>
#define MAX 5

void push(int value);
void pop(void);
void peek(void);
void display(void);

int stack[MAX];
int top = -1;

int main(void) {
    int choice, value;

    while (1) {
        printf("\n1.Push\n2.Pop\n3.Peek\n4.Display\n5.Exit\n");
        printf("Enter your choice: ");
        if (scanf("%d", &choice) != 1) return 1;

        switch (choice) {
            case 1:
                printf("Enter value: ");
                if (scanf("%d", &value) != 1) return 1;
                push(value);
                break;

            case 2:
                pop();
                break;

            case 3:
                peek();
                break;

            case 4:
                display();
                break;

            case 5:
                return 0;

            default:
                puts("Invalid option");
                break;
        }
    }
}

void push(int value) {
    if (top == MAX - 1) {
        printf("Stack Overflow\n");
    } else {
        top++;
        stack[top] = value;
        printf("%d pushed\n", value);
    }
}

void pop(void) {
    if (top == -1) {
        printf("Stack Underflow\n");
    } else {
        printf("%d popped\n", stack[top]);
        top--;
    }
}

void peek(void) {
    if (top == -1) {
        printf("Stack empty\n");
    } else {
        printf("Top element = %d\n", stack[top]);
    }
}

void display(void) {
    if (top == -1) {
        printf("Stack empty\n");
    } else {
        for (int i = top; i >= 0; i--) {
            printf("%d\n", stack[i]);
        }
    }
}
