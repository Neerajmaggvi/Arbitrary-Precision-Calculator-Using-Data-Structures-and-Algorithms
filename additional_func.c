#include"apc.h"

// Insert the digit at the last.
void insert_last(Dlist **head, Dlist **tail, int data)
{
    // Create a new node 
    Dlist *new = malloc(sizeof(Dlist));

    if(new == NULL)
    {
        return;
    }

    new -> data = data;
    new -> prev = NULL;
    new -> next = NULL;

    // If list is empty
    if(*head == NULL)
    {
        *head = *tail = new;  
        return; 
    }
    
    // If list is not empty
    new -> prev = *tail;
    (*tail) -> next = new;
    *tail = new;
    return;
}

// Insert the result at the first.
int insert_first(Dlist **head, Dlist **tail, int data)
{
    Dlist *new = malloc(sizeof(Dlist));

    if(new == NULL)
    {
        return FAILURE;
    }

    new -> data = data;
    new -> prev = NULL;
    new -> next = NULL;

    if(*head == NULL)
    {
        *head = *tail = new;
        return SUCCESS;
    }

    (*head) ->prev = new;
    new -> next = *head;
    *head = new;
    return SUCCESS;
}

// Function to compare.
int list_compare(Dlist *head1, Dlist *head2)
{
    int list1_count = 0;
    int list2_count = 0;

    Dlist *temp1 = head1;
    Dlist *temp2 = head2;

    while(temp1 != NULL)
    {
        list1_count++;
        temp1 = temp1->next;
    }

    while(temp2 != NULL)
    {
        list2_count++;
        temp2 = temp2->next;
    }

    if(list1_count > list2_count)
    {
        return 1;
    }
    else if(list1_count < list2_count)
    {
        return 0;
    }

    while(head1 != NULL)
    {
        if(head1->data > head2->data)
        {
            return 1;
        }
        else if(head1->data < head2->data)
        {
            return 0;
        }

        head1 = head1->next;
        head2 = head2->next;
    }

    return -1;
}

// Function to print the list.
void print_list(Dlist *head, int sign)
{
    printf("\n--------------------------------------\n");
    printf("\tRESULT FOR YOUR OPERATION\n");
    printf("-----------------------------------------\n");

    printf("Result----->");
    if(sign == 1)
    {
        printf(GREEN "-" RESET);
    }

    while(head != NULL)
    {
        printf(GREEN "%d"RESET, head -> data);
        head = head -> next;
    }

    printf("\n---------------------------------------------\n");
}

// Function to delete list.
void delete_list(Dlist **head, Dlist **tail)
{
    Dlist *temp = NULL;

    while(*head != NULL)
    {
        temp = *head;
        *head = (*head)->next;
        free(temp);
    }

    *tail = NULL;
}

// Function to remove leading zeros.
void leading_zeros(Dlist **head, Dlist ** tail)
{
    while(*head != NULL && (*head) -> data == 0 && (*head) -> next != NULL)
    {
        Dlist *temp = *head;

        *head = (*head) -> next;
        (*head) -> prev = NULL;

        free(temp);
    }
}