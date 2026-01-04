#include <stdio.h>
#include <string.h>
#include <ctype.h>

int isKeyword(char *word)
{
    char *keywords[] = {
        "int","float","char","double","if","else","for",
        "while","do","switch","case","return",
        "break","continue","static"
    };
    int i;
    for (i = 0; i < 15; i++)
    {
        if (strcmp(word, keywords[i]) == 0)
            return 1;
    }
    return 0;
}

int main()
{
    FILE *fp;
    char ch, word[50];
    char numbers[50][50], keywordsList[50][50], identifiers[50][50];
    char operators[50], specials[50];
    int numCount = 0, keyCount = 0, idCount = 0;
    int opCount = 0, spCount = 0, lineCount = 1;
    int i;

    printf("NAME   : MOHD FARHAN SIDDQUI S\n");
    printf("REG NO : 231061101385\n\n");

    fp = fopen("input3.txt", "r");
    if (fp == NULL)
    {
        printf("Error opening file input3.txt\n");
        return 0;
    }

    while ((ch = fgetc(fp)) != EOF)
    {
        if (ch == '\n')
        {
            lineCount++;
            continue;
        }

        if (isspace(ch))
            continue;

        if (isdigit(ch))
        {
            i = 0;
            word[i++] = ch;
            while (isdigit(ch = fgetc(fp)))
                word[i++] = ch;
            word[i] = '\0';
            strcpy(numbers[numCount++], word);
            ungetc(ch, fp);
        }

        else if (isalpha(ch) || ch == '_')
        {
            i = 0;
            word[i++] = ch;
            while (isalnum(ch = fgetc(fp)) || ch == '_')
                word[i++] = ch;
            word[i] = '\0';

            if (isKeyword(word))
                strcpy(keywordsList[keyCount++], word);
            else
                strcpy(identifiers[idCount++], word);

            ungetc(ch, fp);
        }

        else if (ch == '+' || ch == '-' || ch == '*' ||
                 ch == '/' || ch == '=' || ch == '<' || ch == '>')
        {
            operators[opCount++] = ch;
        }

        else if (ispunct(ch))
        {
            specials[spCount++] = ch;
        }
    }

    fclose(fp);

    printf("Numbers are: ");
    for (i = 0; i < numCount; i++)
        printf("%s ", numbers[i]);
    printf("\n");

    printf("Keywords are: ");
    for (i = 0; i < keyCount; i++)
        printf("%s ", keywordsList[i]);
    printf("\n");

    printf("Identifiers are: ");
    for (i = 0; i < idCount; i++)
        printf("%s ", identifiers[i]);
    printf("\n");

    printf("Operators are: ");
    for (i = 0; i < opCount; i++)
        printf("%c ", operators[i]);
    printf("\n");

    printf("Special characters are: ");
    for (i = 0; i < spCount; i++)
        printf("%c ", specials[i]);
    printf("\n");

    printf("Total number of lines: %d\n", lineCount);

    return 0;
}
