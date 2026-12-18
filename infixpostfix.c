#include<stdio.h>
#include<conio.h>
#include<ctype.h>
#define MAX 100

char opStack[MAX];
int opTop = -1;
int evalStack[MAX];
int evalTop = -1;

void pushOp(char x)
{
    opStack[++opTop] = x;
}

char popOp()
{
    return opStack[opTop--];
}

void pushEval(int x)
{
    evalStack[++evalTop] = x;
}

int popEval()
{
    return evalStack[evalTop--];
}

int priority(char x)
{
    if(x == '(') return 0;
    if(x == '+' || x == '-') return 1;
    if(x == '*' || x == '/') return 2;
    return 0;
}

void main()
{
    char infix[MAX], postfix[MAX], ch;
    int i = 0, j = 0;
    int a, b;

    clrscr();
    printf("Enter Infix Expression: ");
    gets(infix);

    while((ch = infix[i++]) != '\0')
    {
        if(isalnum(ch))
        {
            postfix[j++] = ch;
        }
        else if(ch == '(')
        {
            pushOp(ch);
        }
        else if(ch == ')')
        {
            while(opTop != -1 && opStack[opTop] != '(')
                postfix[j++] = popOp();
            if(opTop != -1)
                popOp();
        }
        else if(ch == '+' || ch == '-' || ch == '*' || ch == '/')
        {
            while(opTop != -1 && priority(opStack[opTop]) >= priority(ch))
                postfix[j++] = popOp();
            pushOp(ch);
        }
    }

    while(opTop != -1)
        postfix[j++] = popOp();

    postfix[j] = '\0';
    printf("Postfix Expression: %s\n", postfix);

    i = 0;
    while((ch = postfix[i++]) != '\0')
    {
        if(isdigit(ch))
        {
            pushEval(ch - '0');
        }
        else
        {
            b = popEval();
            a = popEval();

            switch(ch)
            {
                case '+': pushEval(a + b); break;
                case '-': pushEval(a - b); break;
                case '*': pushEval(a * b); break;
                case '/': pushEval(a / b); break;
            }
        }
    }

    printf("Evaluation Result = %d", popEval());
    getch();
}

