#include<stdio.h>
#include<string.h>
#include<ctype.h>
#include<stdlib.h>
#include"color.h"
#ifndef APC_H
#define APC_H


#define SUCCESS 0
#define FAILURE -1

typedef struct node
{
	struct node *prev;
	int data;
	struct node *next;
}Dlist;

/* Include the prototypes here */

/*store the operands into the list */
void digit_to_list(Dlist **head1, Dlist **tail1,Dlist **head2, Dlist **tail2,char *operand1, char *operand2);

/*Addition */
int addition(Dlist **head1,Dlist **tail1,Dlist **head2,Dlist **tail2,Dlist **headR,Dlist **tailR);

/*subtraction*/
int subtraction(Dlist **head1,Dlist **tail1,Dlist **head2,Dlist **tail2,Dlist **headR,Dlist **tailR);

/*Multiplication*/
int multiplication(Dlist **head1,Dlist **tail1,Dlist **head2,Dlist **tail2,Dlist **headR,Dlist **tailR);

/*Division */
int division(Dlist **head1,Dlist **tail1,Dlist **head2,Dlist **tail2,Dlist **headR,Dlist **tailR);

//--------------------------------------------------------------------------------------------------------

// Validation functions.......
// argument count.
int validate_argc(int argc); 

// operator.
int validate_operator(char ch); 

// operand validation.
int validate_operand(char *operand);

//----------------------------------------------

// Insert last function prototype.
void insert_last(Dlist **head, Dlist **tail, int data);

// Insert first function prototyoe.
int insert_first(Dlist **head, Dlist **tail, int data);

// Print list function
void print_list(Dlist *head, int sign);

// Compare functions
int list_compare(Dlist *head1, Dlist *head2);

// Usage display message
void print_usage(void);

// Delete list
void delete_list(Dlist **head, Dlist **tail);

// Function to remove leading zeros.
void leading_zeros(Dlist **head, Dlist ** tail);

#endif
