#include "apc.h"

int validate_argc(int argc)
{
    printf("COMMAND LINE ARGUMENTS VALIDATION\n");
    if(argc != 4)
    {
        printf(RED "INVALID NUMBER OF ARGUMENTS\n" RESET);
        return FAILURE;
    }
    else
    {   
        printf(GREEN "VALID NUMBER OF ARGUMENTS\n" RESET);
        return SUCCESS;
    }
}

int validate_operator(char ch)
{
    if(ch == '+' || ch == '-' || ch == '*' || ch == '/')
    {
        printf(GREEN "VALID OPERATOR\n" RESET);
        return SUCCESS;
    }
    else
    {
        printf(RED "INVALID OPERATOR RE-ENTER THE OPERATOR!\n" RESET);
        return FAILURE;
    }
}

int validate_operand(char *operand)
{
    static int count = 0;
    int i = 0;

    if(operand[0] == '+' && isdigit(operand[1]))
    {
        i++;
    }
    else if(operand[0] == '-' && isdigit(operand[1]))
    {
        i++;
    }

    while(operand[i] != '\0')
    {
        if(!isdigit(operand[i]))
        {
            printf(RED "INVALID NUMERIC VALUES RE-ENTER THE NUMBERS!\n" RESET);
            return FAILURE;
        }

        i++;
    }

    printf(GREEN "VALID NUMBER %d!\n", count, RESET);
    count++;
    return SUCCESS;
}