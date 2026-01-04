#include <stdio.h>
#include <string.h>

#define MAX_STATES 20
#define MAX_INPUTS 10
#define MAX_STR 100

int nstates, ninputs;
int transition[MAX_STATES][MAX_INPUTS];
char inpstr[MAX_STR];

void readtt()
{
    int i, j;

    printf("Enter the number of states: ");
    scanf("%d", &nstates);

    printf("Enter the number of inputs: ");
    scanf("%d", &ninputs);

    printf("Enter the state transition:\n");
    for (i = 0; i < nstates; i++)
    {
        for (j = 0; j < ninputs; j++)
        {
            printf("(state:%d, input:%d): ", i, j);
            scanf("%d", &transition[i][j]);
        }
    }

    printf("Initial state: 0\n");
    printf("Final state: %d\n", nstates - 1);
}

void dfasimul()
{
    int start = 0;
    int i = 0;
    int inp;

    printf("Enter the input string: ");
    scanf("%s", inpstr);

    while (inpstr[i] != '\0')
    {
        inp = inpstr[i] - '0';

        if (inp < 0 || inp >= ninputs)
        {
            printf("Invalid input detected\n");
            return;
        }

        if (transition[start][inp] == -1)
        {
            printf("DFA halted\n");
            return;
        }

        start = transition[start][inp];
        i++;
    }

    if (start == nstates - 1)
        printf("String is accepted\n");
    else
        printf("String is not accepted\n");
}

int main()
{
    printf("NAME   : MOHD FARHAN SIDDQUI S\n");
    printf("REG NO : 231061101385\n\n");

    readtt();
    dfasimul();

    return 0;
}
