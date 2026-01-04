#include <stdio.h>
#include <string.h>

char stack[50], input[50];
int top = -1, ip = 0;

void push(char c)
{
    stack[++top] = c;
    stack[top + 1] = '\0';
}

void pop()
{
    if (top >= 0)
        top--;
    stack[top + 1] = '\0';
}

char precedence(char a, char b)
{
    if (a == '$' && b == '$') return '=';
    if (a == '$') return '<';
    if (b == '$') return '>';
    if (a == 'a' && (b == '+' || b == '*' || b == '$')) return '>';
    if ((a == '+' || a == '*') && b == 'a') return '<';
    if (a == '+' && b == '+') return '>';
    if (a == '+' && b == '*') return '<';
    if (a == '*' && b == '+') return '>';
    if (a == '*' && b == '*') return '>';
    return 'e';
}

char topTerminal()
{
    int i;
    for (i = top; i >= 0; i--)
    {
        if (stack[i] == 'a' || stack[i] == '+' ||
            stack[i] == '*' || stack[i] == '$')
            return stack[i];
    }
    return '$';
}

int main()
{
    printf("NAME   : MOHD FARHAN SIDDQUI S\n");
    printf("REG NO : 231061101385\n\n");

    printf("Operator-precedence parsing for E -> E+E | E*E | a\n");
    printf("Enter string (only 'a', '+', '*', e.g. a+a*a): ");
    scanf("%s", input);

    strcat(input, "$");

    top = -1;
    push('$');

    printf("Stack\tInput\n");

    while (1)
    {
        char a = topTerminal();
        char b = input[ip];
        char rel = precedence(a, b);

        printf("%s\t%s\n", stack, input + ip);

        if (a == '$' && b == '$')
        {
            printf("String accepted!\n");
            break;
        }

        if (rel == '<' || rel == '=')
        {
            push(b);
            ip++;
        }
        else if (rel == '>')
        {
            if (stack[top] == 'a')
            {
                pop();
                push('E');
            }
            else if (top >= 2 &&
                     stack[top - 2] == 'E' &&
                     (stack[top - 1] == '+' || stack[top - 1] == '*') &&
                     stack[top] == 'E')
            {
                pop();
                pop();
                pop();
                push('E');
            }
            else
            {
                printf("Reduction error!\n");
                break;
            }
        }
        else
        {
            printf("Reduction error!\n");
            break;
        }
    }

    return 0;
}
