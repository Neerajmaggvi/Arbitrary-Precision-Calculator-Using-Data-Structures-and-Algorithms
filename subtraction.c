#include "apc.h"

int subtraction(Dlist **head1,Dlist **tail1,Dlist **head2,Dlist **tail2,Dlist **headR,Dlist **tailR)
{
	/* Definition goes here */
	int compare_result = list_compare(*head1, *head2);

	Dlist *temp1 = NULL;
	Dlist *temp2 = NULL;
	int sign = 0;

	if(compare_result == 1)
	{
		temp1 = *tail1;
		temp2 = *tail2;
	}
	else if(compare_result == 0)
	{
		temp1 = *tail2;
		temp2 = *tail1;
		sign = 1;
	}
    else
    {
        if(insert_first(headR, tailR, 0) == FAILURE)
        {
            return FAILURE;
        }

        print_list(*headR, 0);
        return SUCCESS;
    }

	int borrow = 0;
	

	while(temp1 != NULL)
	{
		int num1 = temp1 -> data;
		int num2 = (temp2 != NULL) ? temp2 -> data : 0;

		int sub = num1 - num2 - borrow;

		if(sub < 0)
		{
			sub = sub + 10;
			borrow = 1;
		}
		else
		{
			borrow = 0;
		}

		if(insert_first(headR, tailR, sub) == FAILURE)
		{
			return FAILURE;
		}

		temp1 = temp1 -> prev;
		if(temp2 != NULL)
		{
			temp2 = temp2 -> prev;
		}
	}

	while(*headR != NULL && (*headR)->data == 0 && (*headR)->next != NULL)
	{
    	Dlist *temp = *headR;

    	*headR = (*headR)->next;
    	(*headR)->prev = NULL;

    	free(temp);
	}

	print_list(*headR, sign);
	return SUCCESS;
}
