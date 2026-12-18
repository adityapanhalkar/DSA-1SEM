#include<stdio.h>
#include<conio.h>

#define MAX 100

void main()
{
    int stack[MAX], top = -1;
    int choice, value, i;
    clrscr();

    do
    {
        printf("\n--- STACK OPERATIONS ---\n");
        printf("1. Push\n");
        printf("2. Pop\n");
        printf("3. Display\n");
        printf("4. Exit\n");
        printf("Enter choice: ");
        scanf("%d", &choice);

        if(choice == 1)
        {
            if(top == MAX - 1)
            {
                printf("Stack Overflow!\n");
            }
            else
            {
                printf("Enter value to push: ");
                scanf("%d", &value);
                top++;
                stack[top] = value;
                printf("Pushed %d\n", value);
            }
        }
        else if(choice == 2)
        {
            if(top == -1)
            {
                printf("Stack Underflow!\n");
            }
            else
            {
                printf("Popped %d\n", stack[top]);
                top--;
            }
        }
        else if(choice == 3)
        {
            if(top == -1)
            {
                printf("Stack is empty!\n");
            }
            else
            {
                printf("Stack elements: ");
                for(i = top; i >= 0; i--)
                {
                    printf("%d ", stack[i]);
                }
                printf("\n");
            }
        }
        else if(choice == 4)
        {
            printf("Exiting...\n");
        }
        else
        {
            printf("Invalid choice!\n");
        }
    } while(choice != 4);

    getch();
}

