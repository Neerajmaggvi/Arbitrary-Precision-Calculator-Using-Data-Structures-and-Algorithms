#include "apc.h"

int main(int argc, char *argv[])
{
	/* Declare the pointers */
	Dlist *head1=NULL, *tail1=NULL;
    Dlist *head2=NULL, *tail2=NULL; 
    Dlist *headR=NULL,*tailR=NULL;

	if(validate_argc(argc) == FAILURE)
	{
		return FAILURE;
	}

	if(validate_operator(argv[2][0]) == FAILURE)
	{
		return FAILURE;
	}

	if(validate_operand(argv[1]) == FAILURE)
	{
		return FAILURE;
	}

	if(validate_operand(argv[3]) == FAILURE)
	{
		return FAILURE;
	}


	char operator=argv[2][0];


	switch (operator)
	{
		case '+':
		/* This function will extract digits from strings and make a linked list */
        digit_to_list(&head1,&tail1,&head2,&tail2,argv[1], argv[3]);
		/* call the function to perform the addition operation */
		int sign = 0;
		if(addition(&head1,&tail1,&head2,&tail2,&headR,&tailR) == SUCCESS)
		{
			print_list(headR, sign);
		}
		else
		{
			return FAILURE;
		}
		break;
		case '-':	
		/* This function will extract digits from strings and make a linked list */
        digit_to_list(&head1,&tail1,&head2,&tail2,argv[1], argv[3]);
		/* call the function to perform the subtraction operation */
		subtraction(&head1,&tail1,&head2,&tail2,&headR,&tailR);
		break;
		case 'x':	
		// Function that convert digits into nodes.
		digit_to_list(&head1,&tail1,&head2,&tail2,argv[1], argv[3]);
		// Function that perform multiplication operation.
		multiplication(&head1, &tail1, &head2, &tail2, &headR, &tailR);
		break;
		case '/':	
		/* call the function to perform the division operation */
		break;
		default:
		printf("Invalid Input:-( Try again...\n");
	}
	return 0;
}
