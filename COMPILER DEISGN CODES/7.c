#include <stdio.h>
#include <string.h>

struct production {
    char lhs;
    char rhs[20];
};

int main()
{
    struct production p[20];
    char alpha[20];
    int i, j, k;
    int n, m, x = 0, prodCount = 0;
    int used[20] = {0};

    printf("NAME   : MOHD FARHAN SIDDQUI S\n");
    printf("REG NO : 231061101385\n\n");

    printf("Enter the number of special characters (except non-terminals): ");
    scanf("%d", &n);

    printf("Enter the special characters for your production: ");
    for (i = 0; i < n; i++)
        scanf(" %c", &alpha[i]);

    printf("Enter the number of productions: ");
    scanf("%d", &m);

    for (i = 0; i < m; i++) {
        printf("Enter the %d production: ", i + 1);
        scanf(" %c %s", &p[i].lhs, p[i].rhs);
    }

    printf("AFTER LEFT FACTORING\n");

    for (i = 0; i < m; i++)
    {
        if (used[i]) continue;

        int commonPrefixLen = 0;
        int hasFactor = 0;

        for (j = i + 1; j < m; j++)
        {
            if (p[i].lhs == p[j].lhs)
            {
                int len1 = strlen(p[i].rhs);
                int len2 = strlen(p[j].rhs);
                int minLen = (len1 < len2) ? len1 : len2;
                int prefix = 0;

                while (prefix < minLen &&
                       p[i].rhs[prefix] == p[j].rhs[prefix])
                    prefix++;

                if (prefix > 0)
                {
                    hasFactor = 1;
                    if (prefix > commonPrefixLen)
                        commonPrefixLen = prefix;
                }
            }
        }

        if (hasFactor)
        {
            char newNT = alpha[x++];

            printf("Production %d is: %c->", ++prodCount, p[i].lhs);
            for (k = 0; k < commonPrefixLen; k++)
                printf("%c", p[i].rhs[k]);
            printf("%c\n", newNT);

            for (j = i; j < m; j++)
            {
                if (p[i].lhs == p[j].lhs &&
                    strncmp(p[i].rhs, p[j].rhs, commonPrefixLen) == 0)
                {
                    printf("Production %d is: %c->", ++prodCount, newNT);
                    if ((int)strlen(p[j].rhs) == commonPrefixLen)
                        printf("^\n");
                    else
                        printf("%s\n", p[j].rhs + commonPrefixLen);
                    used[j] = 1;
                }
            }
        }
        else if (!used[i])
        {
            printf("Production %d is: %c->%s\n",
                   ++prodCount, p[i].lhs, p[i].rhs);
            used[i] = 1;
        }
    }

    return 0;
}
