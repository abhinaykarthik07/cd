#include <stdio.h>
#include <conio.h>
#include <string.h>

void main()
{
    char tac[50][50], lhs[20], op1[20], op2[20], op[5], tmp[40];
    char vars[50][20];
    int varaddr[50];
    int addr, varcount, n, i, j, k;
    int lhsaddr, op1addr, op2addr;

    clrscr();

    printf("NAME   : MOHD FARHAN SIDDQUI S\n");
    printf("REG NO : 231061101385\n\n");

    addr = 10;
    varcount = 0;

    printf("Enter number of 3AC statements: ");
    scanf("%d", &n);
    gets(tmp);  

    for (i = 0; i < n; i++)
    {
        gets(tac[i]);
    }

    printf("\nGenerated Machine Code (Opcode Address):\n\n");

    for (i = 0; i < n; i++)
    {
        sscanf(tac[i], "%[^=]=%s", lhs, tmp);

        lhsaddr = -1;
        op1addr = -1;
        op2addr = -1;

        for (j = 0; j < varcount; j++)
        {
            if (strcmp(lhs, vars[j]) == 0)
            {
                lhsaddr = varaddr[j];
                break;
            }
        }

        if (lhsaddr == -1)
        {
            strcpy(vars[varcount], lhs);
            lhsaddr = addr;
            varaddr[varcount] = addr;
            varcount++;
            addr++;
        }

        if (tmp[0] == '-' || tmp[0] == '+')
        {
            strcpy(op1, tmp + 1);

            for (j = 0; j < varcount; j++)
            {
                if (strcmp(op1, vars[j]) == 0)
                {
                    op1addr = varaddr[j];
                    break;
                }
            }

            if (op1addr == -1)
            {
                strcpy(vars[varcount], op1);
                op1addr = addr;
                varaddr[varcount] = addr;
                varcount++;
                addr++;
            }

            printf("01 %d\n", op1addr);   

            if (tmp[0] == '-')
                printf("03 %d\n", op1addr);  

            printf("06 %d\n\n", lhsaddr);    
            continue;
        }

        for (j = 0; j < strlen(tmp); j++)
        {
            if (tmp[j] == '+' || tmp[j] == '-' ||
                tmp[j] == '*' || tmp[j] == '/')
            {
                op[0] = tmp[j];
                op[1] = '\0';
                break;
            }
        }

        for (k = 0; k < j; k++)
            op1[k] = tmp[k];
        op1[j] = '\0';

        strcpy(op2, tmp + j + 1);

        for (j = 0; j < varcount; j++)
        {
            if (strcmp(op1, vars[j]) == 0)
            {
                op1addr = varaddr[j];
                break;
            }
        }

        if (op1addr == -1)
        {
            strcpy(vars[varcount], op1);
            op1addr = addr;
            varaddr[varcount] = addr;
            varcount++;
            addr++;
        }

        for (j = 0; j < varcount; j++)
        {
            if (strcmp(op2, vars[j]) == 0)
            {
                op2addr = varaddr[j];
                break;
            }
        }

        if (op2addr == -1)
        {
            strcpy(vars[varcount], op2);
            op2addr = addr;
            varaddr[varcount] = addr;
            varcount++;
            addr++;
        }

        printf("01 %d\n", op1addr);  

        if (strcmp(op, "+") == 0) printf("02 %d\n", op2addr);
        else if (strcmp(op, "-") == 0) printf("03 %d\n", op2addr);
        else if (strcmp(op, "*") == 0) printf("04 %d\n", op2addr);
        else if (strcmp(op, "/") == 0) printf("05 %d\n", op2addr);

        printf("06 %d\n\n", lhsaddr);
    }

    getch();
}
