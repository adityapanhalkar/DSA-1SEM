#include<stdio.h>
#include<conio.h>
#define MAX 100

void main()
{
    char exp[MAX], stack[MAX];
    int top = -1, i;
    char ch;

    clrscr();
    printf("Enter expression: ");
    gets(exp);

    for(i = 0; exp[i] != '\0'; i++)
    {
        ch = exp[i];

        if(ch == '(' || ch == '{' || ch == '[')
        {
            top++;
            stack[top] = ch;
        }
        else if(ch == ')' || ch == '}' || ch == ']')
        {
            if(top == -1)
            {
                printf("Not Balanced");
                getch();
                return;
            }

            if((ch == ')' && stack[top] == '(') ||
               (ch == '}' && stack[top] == '{') ||
               (ch == ']' && stack[top] == '['))
            {
                top--;
            }
            else
            {
                printf("Not Balanced");
                getch();
                return;
            }
        }
    }

    if(top == -1)
        printf("Balanced");
    else
        printf("Not Balanced");

    getch();
}

