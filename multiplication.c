#include "apc.h"


int multiplication(Dlist **head1, Dlist **tail1, Dlist **head2, Dlist **tail2, Dlist **headR, Dlist **tailR)
{
    Dlist *headR1 = NULL;
    Dlist *tailR1 = NULL;

    Dlist *headR2 = NULL;
    Dlist *tailR2 = NULL;

    *headR = NULL;
    *tailR = NULL;

    if (*head1 == NULL || *head2 == NULL)
        return FAILURE;

    if ((*head1)->data == 0 && (*head1)->next == NULL)
    {
		return insert_first(headR, tailR, 0);
	}

    if ((*head2)->data == 0 && (*head2)->next == NULL)
    {
		return insert_first(headR, tailR, 0);
	}

    int count = 0;

    Dlist *temp2 = *tail2;

    while (temp2 != NULL)
    {
        Dlist *temp1 = *tail1;

        int num2 = temp2->data;
        int carry = 0;

        for (int i = 0; i < count; i++)
        {
            insert_last(&headR2, &tailR2, 0);
        }

        while (temp1 != NULL)
        {
            int num1 = temp1->data;

            int mul = (num1 * num2) + carry;

            int digit = mul % 10;
            carry = mul / 10;

            if (insert_first(&headR2, &tailR2, digit) == FAILURE)
            {
                delete_list(&headR1, &tailR1);
                delete_list(&headR2, &tailR2);
                return FAILURE;
            }

            temp1 = temp1->prev;
        }

        if (carry != 0)
        {
            if (insert_first(&headR2, &tailR2, carry) == FAILURE)
            {
                delete_list(&headR1, &tailR1);
                delete_list(&headR2, &tailR2);
                return FAILURE;
            }
        }

        leading_zeros(&headR2, &tailR2);

        if (headR1 == NULL)
        {
            headR1 = headR2;
            tailR1 = tailR2;

            headR2 = NULL;
            tailR2 = NULL;
        }
        else
        {
            *headR = NULL;
            *tailR = NULL;

            if (addition(&headR1, &tailR1,&headR2, &tailR2,headR, tailR) == FAILURE)
            {
                delete_list(&headR1, &tailR1);
                delete_list(&headR2, &tailR2);
                delete_list(headR, tailR);
                return FAILURE;
            }

            delete_list(&headR1, &tailR1);
            delete_list(&headR2, &tailR2);

            headR1 = *headR;
            tailR1 = *tailR;

            *headR = NULL;
            *tailR = NULL;
        }

        count++;
        temp2 = temp2->prev;
    }

    leading_zeros(&headR1, &tailR1);

    *headR = headR1;
    *tailR = tailR1;

    return SUCCESS;
}
