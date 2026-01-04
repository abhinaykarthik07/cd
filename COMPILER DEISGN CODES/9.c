#include <stdio.h>
#include <string.h>

#define MAX 100

char stack[MAX], input[MAX];
int top = -1, ip = 0;

void push(char c)
{
    stack[++top] = c;
}

void popN(int n)
{
    top -= n;
}

void display(const char *action)
{
    int i;
    for (i = 0; i <= top; i++)
        printf("%c", stack[i]);
    printf("\t\t");
    for (i = ip; i < strlen(input); i++)
        printf("%c", input[i]);
    printf("\t\t%s\n", action);
}

int main()
{
    printf("NAME   : MOHD FARHAN SIDDQUI S\n");
    printf("REG NO : 231061101385\n\n");

    printf("Enter the String: ");
    scanf("%s", input);
    strcat(input, "$");

    push('$');

    printf("Stack\t\tInput\t\tAction\n");

    while (1)
    {
        if (input[ip] == '$' && stack[top] == '$')
            break;

        if (input[ip] == 'i' && input[ip + 1] == 'd')
        {
            push('i');
            push('d');
            display("Shift");
            ip += 2;
        }
        else if (input[ip] == '+' || input[ip] == '*')
        {
            push(input[ip]);
            display("Shift");
            ip++;
        }
        else if (input[ip] == '$')
        {
            break;
        }
        else
        {
            printf("The Given String is Invalid\n");
            return 0;
        }

        int reduced = 1;
        while (reduced)
        {
            reduced = 0;

            if (top >= 1 && stack[top - 1] == 'i' && stack[top] == 'd')
            {
                popN(2);
                push('E');
                display("Reduce (id->E)");
                reduced = 1;
            }
            else if (top >= 2 &&
                     stack[top - 2] == 'E' &&
                     stack[top - 1] == '+' &&
                     stack[top] == 'E')
            {
                popN(3);
                push('E');
                display("Reduce (E+E->E)");
                reduced = 1;
            }
            else if (top >= 2 &&
                     stack[top - 2] == 'E' &&
                     stack[top - 1] == '*' &&
                     stack[top] == 'E')
            {
                popN(3);
                push('E');
                display("Reduce (E*E->E)");
                reduced = 1;
            }
        }
    }

    if (top == 1 && stack[0] == '$' && stack[1] == 'E')
        printf("The Given String is Valid\n");
    else
        printf("The Given String is Invalid\n");

    return 0;
}
