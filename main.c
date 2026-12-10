#include "apc.h"

int main(int argc, char *argv[])
{
	/* Declare the pointers */
	Dlist *head1=NULL, *tail1=NULL;
    Dlist *head2=NULL, *tail2=NULL; 
    Dlist *headR=NULL,*tailR=NULL;

	if(validate_argc(argc) == FAILURE) // Check for argc count
	{
		return FAILURE;
	}

	if(validate_operator(argv[2][0]) == FAILURE) // check for operator
	{
		return FAILURE;
	}

	if(validate_operand(argv[1]) == FAILURE) // check operand 1
	{
		return FAILURE;
	}

	if(validate_operand(argv[3]) == FAILURE) // check operand 2
	{
		return FAILURE;
	}


	char operator=argv[2][0];


	switch (operator)
	{
		case '+':
        digit_to_list(&head1,&tail1,&head2,&tail2,argv[1], argv[3]); // Strings to list
		addition(&head1,&tail1,&head2,&tail2,&headR,&tailR); // Addition function
		print_list(headR, 0); // Print function
		break;
		case '-':	
        digit_to_list(&head1,&tail1,&head2,&tail2,argv[1], argv[3]); // Strings to list
		int sign = subtraction(&head1,&tail1,&head2,&tail2,&headR,&tailR); // Subtraction function
		print_list(headR, sign); // Print function
		break;
		case 'x':	
		digit_to_list(&head1,&tail1,&head2,&tail2,argv[1], argv[3]); // Strings to list
		multiplication(&head1, &tail1, &head2, &tail2, &headR, &tailR); // Multiplication
		print_list(headR, 0);  // Print function
		break;
		case '/':	
		digit_to_list(&head1,&tail1,&head2,&tail2,argv[1], argv[3]); // Strings to list
		division(&head1, &tail1, &head2, &tail2, &headR, &tailR); // Division Function
		print_list(headR, 0);  // Print function
		break;
		default:
		printf("Invalid Input:-( Try again...\n");
	}
	return 0;
}
