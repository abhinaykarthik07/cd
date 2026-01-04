#include <stdio.h>
#include <ctype.h>

int isValidVariable(char variable[])
{
    int i;

    if (!isalpha(variable[0]))
        return 0;

    for (i = 1; variable[i] != '\0'; i++)
    {
        if (!isalnum(variable[i]))
            return 0;
    }

    return 1;
}

int main()
{
    char variable[100];

    printf("NAME   : MOHD FARHAN SIDDQUI S\n");
    printf("REG NO : 231061101385\n\n");

    printf("Enter a variable name: ");
    scanf("%s", variable);

    if (isValidVariable(variable))
        printf("%s is a valid variable name\n", variable);
    else
        printf("%s is not a valid variable name\n", variable);

    return 0;
}
