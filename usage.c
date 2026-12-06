#include "apc.h"

void print_usage(void)
{
    printf("\n");
    printf(YELLOW "========== APC USAGE GUIDE ==========\n" RESET);

    printf("Usage:\n");
    printf("  ./apc <operand1> <operator> <operand2>\n\n");

    printf("Supported operators:\n");
    printf("  +   Addition\n");
    printf("  -   Subtraction\n");
    printf("  x   Multiplication\n");
    printf("  /   Division\n\n");

    printf("Examples:\n");
    printf(GREEN "  ./apc 123 + 456\n" RESET);
    printf(GREEN "  ./apc 1000 - 999\n" RESET);
    printf(GREEN "  ./apc 25 x 5\n" RESET);
    printf(GREEN "  ./apc 100 / 5\n" RESET);

    printf(YELLOW "=====================================\n" RESET);
}