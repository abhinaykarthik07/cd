#include <stdio.h>
#include <conio.h>
#include <string.h>

struct quadruple
{
    char op[5];
    char arg1[10];
    char arg2[10];
    char result[10];
};

struct triple
{
    char op[5];
    char arg1[10];
    char arg2[10];
};

void main()
{
    int n, i;
    struct quadruple q[20];
    struct triple t[20];
    int ind[20];

    clrscr();

    printf("NAME   : MOHD FARHAN SIDDQUI S\n");
    printf("REG NO : 231061101385\n\n");

    printf("Enter number of 3-address statements: ");
    scanf("%d", &n);

    for (i = 0; i < n; i++)
    {
        printf("\nStatement %d:\n", i + 1);

        printf("Operator: ");
        scanf("%s", q[i].op);

        printf("Argument 1: ");
        scanf("%s", q[i].arg1);

        printf("Argument 2: ");
        scanf("%s", q[i].arg2);

        printf("Result: ");
        scanf("%s", q[i].result);

        strcpy(t[i].op, q[i].op);
        strcpy(t[i].arg1, q[i].arg1);
        strcpy(t[i].arg2, q[i].arg2);

        ind[i] = i;
    }

    printf("\n-----------------------------\n");
    printf("QUADRUPLES\n");
    printf("-----------------------------\n");
    printf("%-10s %-10s %-10s %-10s\n", "OP", "ARG1", "ARG2", "RESULT");

    for (i = 0; i < n; i++)
    {
        printf("%-10s %-10s %-10s %-10s\n",
               q[i].op, q[i].arg1, q[i].arg2, q[i].result);
    }

    printf("\n-----------------------------\n");
    printf("TRIPLES\n");
    printf("-----------------------------\n");
    printf("%-10s %-10s %-10s\n", "OP", "ARG1", "ARG2");

    for (i = 0; i < n; i++)
    {
        printf("%-10s %-10s %-10s\n",
               t[i].op, t[i].arg1, t[i].arg2);
    }

    printf("\n-----------------------------\n");
    printf("INDIRECT TRIPLES\n");
    printf("-----------------------------\n");
    printf("%-10s %-10s %-10s %-10s\n", "INDEX", "OP", "ARG1", "ARG2");

    for (i = 0; i < n; i++)
    {
        int k = ind[i];
        printf("%-10d %-10s %-10s %-10s\n",
               k, t[k].op, t[k].arg1, t[k].arg2);
    }

    getch();
}
