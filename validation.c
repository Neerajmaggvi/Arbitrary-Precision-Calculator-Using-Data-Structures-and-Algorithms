#include "apc.h"

int validate_argc(int argc)
{
    printf("\n--------------------------------------------------\n");
    printf("\tCOMMAND LINE ARGUMENTS VALIDATION\n");
    printf("-----------------------------------------------------\n");
    if(argc != 4)
    {
        printf(RED "[1]INVALID NUMBER OF ARGUMENTS\n" RESET);
        print_usage();
        return FAILURE;
    }
    else
    {   
        printf(GREEN "[1]VALID NUMBER OF ARGUMENTS\n" RESET);
        return SUCCESS;
    }
}

int validate_operator(char ch)
{
    if(ch == '+' || ch == '-' || ch == 'x' || ch == '/')
    {
        printf(GREEN "[2]VALID OPERATOR\n" RESET);
        return SUCCESS;
    }
    else
    {
        printf(RED "[2]INVALID OPERATOR RE-ENTER THE OPERATOR!\n" RESET);
        print_usage();
        return FAILURE;
    }
}

int validate_operand(char *operand)
{
    static int count = 1;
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
            printf(RED "[3]INVALID NUMERIC VALUES RE-ENTER THE NUMBERS!\n" RESET);
            print_usage();
            return FAILURE;
        }

        i++;
    }

    printf(GREEN "[3.%d]VALID NUMBER %d!\n" RESET, count, count);
    count++;
    return SUCCESS;
}