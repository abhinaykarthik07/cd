#include <stdio.h>
#include <string.h>
#include <stdlib.h>

#define MAX 100

struct syt
{
    char var[20];
    char type[20];
    int size;
};

int typesize(char *t)
{
    if (strcmp(t, "int") == 0) return 2;
    if (strcmp(t, "short") == 0) return 2;
    if (strcmp(t, "float") == 0) return 4;
    if (strcmp(t, "long") == 0) return 6;
    if (strcmp(t, "double") == 0) return 8;
    if (strcmp(t, "char") == 0) return 1;
    return 0;
}

void parsefile(char *fname)
{
    FILE *fp;
    char line[100], type[20], var[20];
    struct syt s[MAX];
    int n = 0, sz, i;

    fp = fopen(fname, "r");
    if (fp == NULL)
    {
        printf("Error opening file\n");
        return;
    }

    while (fgets(line, sizeof(line), fp))
    {
        if (sscanf(line, "%s %s", type, var) == 2)
        {
            sz = typesize(type);
            if (sz > 0)
            {
                strcpy(s[n].type, type);
                strcpy(s[n].var, var);
                s[n].size = sz;
                n++;
            }
        }
    }

    fclose(fp);

    printf("\nSymbol table maintenance\n");
    printf("Variable\tType\tSize\n");

    for (i = 0; i < n; i++)
    {
        printf("%s\t\t%s\t%d\n", s[i].var, s[i].type, s[i].size);
    }
}

int main()
{
    printf("NAME   : MOHD FARHAN SIDDQUI S\n");
    printf("REG NO : 231061101385\n\n");

    parsefile("input1.txt");

    return 0;
}
