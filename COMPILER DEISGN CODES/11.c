#include <stdio.h>
#include <conio.h>
#include <string.h>

#define MAX_PRODS 10
#define MAX_RHS   10
#define MAX_LEN   50

typedef struct {
    char lhs[10];
    int rhsCount;
    char rhs[MAX_RHS][10];
} Production;

Production prods[MAX_PRODS];
int prodCount = 0;

void addProduction(char *lhs, int rhsCount, char rhsArr[][10])
{
    int i;
    strcpy(prods[prodCount].lhs, lhs);
    prods[prodCount].rhsCount = rhsCount;
    for (i = 0; i < rhsCount; i++)
        strcpy(prods[prodCount].rhs[i], rhsArr[i]);
    prodCount++;
}

void printProductions()
{
    int i, j;
    for (i = 0; i < prodCount; i++) {
        printf("%s -> ", prods[i].lhs);
        for (j = 0; j < prods[i].rhsCount; j++) {
            printf("%s ", prods[i].rhs[j]);
        }
        printf("\n");
    }
}

void main()
{
    int i, count, rhsCount;
    char lhs[10];
    char tempRhs[MAX_RHS][10];
    char buffer[MAX_LEN];
    char *token;

    clrscr();

    printf("NAME   : MOHD FARHAN SIDDQUI S\n");
    printf("REG NO : 231061101385\n\n");

    printf("How many productions? ");
    scanf("%d", &count);
    getchar();  

    for (i = 0; i < count; i++)
    {
        printf("Enter production %d (format: A -> B C ...): ", i + 1);
        gets(buffer);

        token = strtok(buffer, "-> ");
        strcpy(lhs, token);

        rhsCount = 0;
        token = strtok(NULL, " ");
        while (token != NULL)
        {
            strcpy(tempRhs[rhsCount], token);
            rhsCount++;
            token = strtok(NULL, " ");
        }

        addProduction(lhs, rhsCount, tempRhs);
    }

    printf("\nYou entered productions:\n");
    printProductions();

    printf("\nPress any key to exit...");
    getch();
}
