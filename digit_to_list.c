#include"apc.h"

void digit_to_list(Dlist **head1, Dlist **tail1,Dlist **head2, Dlist **tail2,char *operand1, char *operand2)
{
    // Convert operand1 into the first linked list.
    int len1 = strlen(operand1);

    for(int i = 0; i < len1; i++)
    {
        int data = operand1[i] - '0';

        insert_last(head1, tail1, data);
    }

    // Convert operand2 into the second linked list.
    int len2 = strlen(operand2);

    for(int i = 0; i < len2; i++)
    {
        int data = operand2[i] - '0';

        insert_last(head2, tail2, data);
    }
}