
#include "apc.h"

int division(Dlist **head1, Dlist **tail1, Dlist **head2, Dlist **tail2, Dlist **headR, Dlist **tailR)
{
    Dlist *temp1 = *head1;

    Dlist *head3 = NULL;
    Dlist *tail3 = NULL;

    Dlist *headTemp = NULL;
    Dlist *tailTemp = NULL;

    int compare;
    int count;

    *headR = NULL;
    *tailR = NULL;

    Dlist *check = *head2; // Check divisor for zero 

    while (check != NULL)
    {
        if (check->data != 0)
            break;

        check = check->next;
    }

    if (check == NULL)
        return FAILURE;

    while (temp1 != NULL)
    {
       
        insert_last(&head3, &tail3, temp1->data);  // Append next digit to current remainder
        temp1 = temp1->next;

        while (head3 != NULL && head3->data == 0 && head3 != tail3) // Remove leading zeros 
        {
            Dlist *del = head3;
            head3 = head3->next;
            head3->prev = NULL;
            free(del);
        }

        
        compare = list_compare(head3, *head2); // Compare current number with divisor 

        count = 0;

        while (compare == 1 || compare == -1)
        {
            headTemp = NULL;
            tailTemp = NULL;

            if (subtraction(&head3, &tail3, head2, tail2, &headTemp, &tailTemp) == FAILURE)
            {
                delete_list(&head3, &tail3);
                delete_list(&headTemp, &tailTemp);
                delete_list(headR, tailR);
                return FAILURE;
            }

            delete_list(&head3, &tail3);

            head3 = headTemp;
            tail3 = tailTemp;

            compare = list_compare(head3, *head2);

            count++;
        }

        
        insert_last(headR, tailR, count); // Store every quotient digit, including zero 
    }

    while (*headR != NULL && (*headR)->data == 0 && *headR != *tailR) // Remove leading zeros from quotient
    {
        Dlist *del = *headR;
        *headR = (*headR)->next;
        (*headR)->prev = NULL;
        free(del);
    }

    delete_list(&head3, &tail3);

    return SUCCESS;
}


