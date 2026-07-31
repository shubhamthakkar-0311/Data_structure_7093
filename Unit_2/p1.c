#include <stdio.h>
#include <stdlib.h>

#define MAX 10

int stack[MAX];
int top = -1;

// Push operation
void push()
{
    int val;

    if(top == MAX - 1)
    {
        printf("\nStack Overflow! Cannot insert element.\n");
    }
    else
    {
        printf("Enter element to push: ");
        scanf("%d", &val);

        top++;
        stack[top] = val;

        printf("Element inserted successfully.\n");
    }
}

// Pop operation
void pop()
{
    if(top == -1)
    {
        printf("\nStack Underflow! Stack is empty.\n");
    }
    else
    {
        printf("Deleted element is: %d\n", stack[top]);
        top--;
    }
}

// Peek operation
void peek()
{
    if(top == -1)
    {
        printf("\nStack is empty.\n");
    }
    else
    {
        printf("Topmost element is: %d\n", stack[top]);
    }
}

// Update operation
void update()
{
    int pos, x;

    if(top == -1)
    {
        printf("\nStack is empty.\n");
        return;
    }

    printf("Enter the position to update (0 to %d): ", top);
    scanf("%d", &pos);

    if(pos < 0 || pos > top)
    {
        printf("Invalid position.\n");
        return;
    }

    printf("Enter new value: ");
    scanf("%d", &x);

    stack[pos] = x;

    printf("Element updated successfully.\n");
}

// Display operation
void display()
{
    int i;

    if(top == -1)
    {
        printf("\nStack is empty.\n");
    }
    else
    {
        printf("\nStack elements are:\n");

        for(i = top; i >= 0; i--)
        {
            printf("%d\n", stack[i]);
        }
    }
}

// Main function
int main()
{
    int choice;

    while(1)
    {
        printf("\n------ STACK MENU ------\n");
        printf("1. Push\n");
        printf("2. Pop\n");
        printf("3. Peek\n");
        printf("4. Update\n");
        printf("5. Display\n");
        printf("6. Exit\n");

        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch(choice)
        {
            case 1:
                push();
                break;

            case 2:
                pop();
                break;

            case 3:
                peek();
                break;

            case 4:
                update();
                break;

            case 5:
                display();
                break;

            case 6:
                printf("Program terminated.\n");
                exit(0);

            default:
                printf("Invalid choice! Please try again.\n");
        }
    }

    return 0;
}
