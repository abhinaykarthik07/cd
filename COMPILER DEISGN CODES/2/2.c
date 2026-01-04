#include <stdio.h>
#include <string.h>
#include <ctype.h>

char *keywords[] = {
    "for","while","do","int","float",
    "char","double","static","switch","case"
};

int iskeyword(char *w)
{
    int i;
    for (i = 0; i < 10; i++)
    {
        if (strcmp(w, keywords[i]) == 0)
            return 1;
    }
    return 0;
}

int main()
{
    FILE *f;
    char ch, word[50];
    char kw[100][50], id[100][50], num[100][50], sp[100];
    int k = 0, a = 0, n = 0, s = 0;
    int lines = 1, c, i;

    printf("NAME   : MOHD FARHAN SIDDQUI S\n");
    printf("REG NO : 231061101385\n\n");

    f = fopen("input2.txt", "r");
    if (!f)
    {
        printf("Error opening file input2.txt\n");
        return 0;
    }

    while ((c = fgetc(f)) != EOF)
    {
        ch = (char)c;

        if (isalpha(ch))
        {
            i = 0;
            word[i++] = ch;
            while (isalnum(c = fgetc(f)))
                word[i++] = (char)c;
            word[i] = '\0';
            ungetc(c, f);

            if (iskeyword(word))
                strcpy(kw[k++], word);
            else
                strcpy(id[a++], word);
        }
        else if (isdigit(ch))
        {
            i = 0;
            word[i++] = ch;
            while (isdigit(c = fgetc(f)))
                word[i++] = (char)c;
            word[i] = '\0';
            ungetc(c, f);
            strcpy(num[n++], word);
        }
        else if (ch == '\n')
        {
            lines++;
        }
        else if (!isspace(ch))
        {
            sp[s++] = ch;
        }
    }

    fclose(f);

    printf("Keywords are: ");
    for (i = 0; i < k; i++)
        printf("%s ", kw[i]);

    printf("\nIdentifiers are: ");
    for (i = 0; i < a; i++)
        printf("%s ", id[i]);

    printf("\nNumbers are: ");
    for (i = 0; i < n; i++)
        printf("%s ", num[i]);

    printf("\nSpecial characters are: ");
    for (i = 0; i < s; i++)
        printf("%c ", sp[i]);

    printf("\nTotal number of lines: %d\n", lines);

    return 0;
}
