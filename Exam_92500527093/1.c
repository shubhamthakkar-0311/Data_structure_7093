//using stack push pop print exit
#include <stdio.h>
#include<conio.h>
#include<stdlib.h>
#define MAX 100
int stack[MAX], top = -1;
void push()
{
    int x;
    if (top == MAX - 1)
        printf("Stack is full\\n");
    else
    {
        printf("Enter value: ");
        scanf("%d", &x); stack[++top] = x;
    }
}
void pop()
{
    if (top == -1)
        printf("Stack is empty\\n");
    else
        printf("Deleted: %d\\n", stack[top--]);
}

void printStack() {
    int i;
    if (top == -1)
        printf("Stack is empty\\n");
    else for (i = top; i >= 0; i--)
        printf("%d ", stack[i]);
        printf("i");
}
int main() {
    int ch;
    do {
        printf("1.Push 2.Pop 3.Print 4.Exit\\n");
        scanf("%d", &ch);
        switch (ch) {
            case 1: push(); break;
            case 2: pop(); break;
            case 3: printStack(); break;
            case 4: break;
            default: printf("Wrong choice\\n");
        }
    } while (ch != 4);
    return 0;
}
