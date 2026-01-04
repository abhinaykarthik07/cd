#include <stdio.h>
#include <string.h>

int main()
{
    char re[50], nfa[20][20];
    int i, j, len, state = 0;

    printf("NAME   : MOHD FARHAN SIDDQUI S\n");
    printf("REG NO : 231061101385\n\n");

    printf("Enter a regular expression: ");
    scanf("%s", re);

    len = strlen(re);

    for (i = 0; i < 20; i++)
        for (j = 0; j < 20; j++)
            nfa[i][j] = ' ';

    for (i = 0; i < len; i++)
    {
        if (re[i] == '|')
        {
            nfa[0][1] = 'E';
            nfa[0][3] = 'E';
            nfa[2][5] = 'E';
            nfa[4][5] = 'E';
            nfa[1][2] = re[i - 1];
            nfa[3][4] = re[i + 1];
            state = 5;
            break;
        }
        else if (re[i] == '+')
        {
            nfa[0][1] = re[i - 1];
            nfa[1][0] = 'E';
            nfa[1][2] = 'E';
            state = 1;
            break;
        }
        else
        {
            nfa[state][state + 1] = re[i];
            state++;
        }
    }

    for (i = 0; i <= state; i++)
        printf("%d ", i);
    printf("\n");

    for (i = 0; i <= state; i++)
    {
        for (j = 0; j <= state; j++)
            printf("%c ", nfa[i][j]);
        printf("%d\n", i);
    }

    printf("Start state: 0\n");
    printf("Final state: %d\n", state);

    return 0;
}
