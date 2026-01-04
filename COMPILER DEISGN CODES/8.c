#include <stdio.h>
#include <string.h>

#define MAX 100

char stack[MAX], input[MAX];
int top = -1, ip = 0;

void push(char c)
{
    stack[++top] = c;
}

char pop()
{
    if (top == -1)
        return '\0';
    return stack[top--];
}

void display()
{
    int i;
    for (i = 0; i <= top; i++)
        printf("%c", stack[i]);
    printf("\t\t");
    for (i = ip; i < strlen(input); i++)
        printf("%c", input[i]);
    printf("\n");
}

int main()
{
    printf("NAME   : MOHD FARHAN SIDDQUI S\n");
    printf("REG NO : 231061101385\n\n");

    printf("Enter the expression: ");
    scanf("%s", input);

    strcat(input, "$");

    top = -1;
    push('E');

    printf("Parsing Trace:\n");
    printf("Stack\t\tRemaining Input\n");
    display();

    while (top != -1)
    {
        char X = stack[top];
        char a = input[ip];

        if (X == 'a' || X == '+' || X == '*' || X == '(' || X == ')')
        {
            if (X == a)
            {
                pop();
                ip++;
            }
            else
            {
                printf("String is not accepted\n");
                return 0;
            }
        }
        else if (X == 'E')
        {
            pop();
            push('D');
            push('T');
        }
        else if (X == 'D')
        {
            pop();
            if (a == '+')
            {
                push('D');
                push('T');
                push('+');
            }
        }
        else if (X == 'T')
        {
            pop();
            push('S');
            push('F');
        }
        else if (X == 'S')
        {
            pop();
            if (a == '*')
            {
                push('S');
                push('F');
                push('*');
            }
        }
        else if (X == 'F')
        {
            pop();
            if (a == 'a')
                push('a');
            else if (a == '(')
            {
                push(')');
                push('E');
                push('(');
            }
            else
            {
                printf("String is not accepted\n");
                return 0;
            }
        }
        else
        {
            printf("String is not accepted\n");
            return 0;
        }

        display();
    }

    if (input[ip] == '$')
        printf("String is accepted\n");
    else
        printf("String is not accepted\n");

    return 0;
}
