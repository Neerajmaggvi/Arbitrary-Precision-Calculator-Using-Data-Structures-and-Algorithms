#include "apc.h"

int addition(Dlist **head1,Dlist **tail1,Dlist **head2,Dlist **tail2,Dlist **headR,Dlist **tailR)
{
	/* Definition goes here */
	Dlist *temp1 = *tail1;
	Dlist *temp2 = *tail2;
	int carry = 0;

	while(temp1 != NULL || temp2 != NULL || carry != 0)
	{
		int num1 = (temp1 != NULL) ? temp1->data : 0;
		int num2 = (temp2 != NULL) ? temp2->data : 0;

		int sum = num1 + num2 + carry;

		int digit = sum % 10;
		carry = sum / 10;

		if(insert_first(headR, tailR, digit) == FAILURE)
		{
			return FAILURE;
		}

		if(temp1 != NULL)
		{
			temp1 = temp1 -> prev;
		}

		if(temp2 != NULL)
		{
			temp2 = temp2 -> prev;
		}
	}

	return SUCCESS;
}
