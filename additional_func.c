#include"apc.h"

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

void insert_first(Dlist **head, Dlist **tail, int data)
{
    Dlist *new = malloc(sizeof(Dlist));

    if(new == NULL)
    {
        return;
    }

    new -> data = data;
    new -> prev = NULL;
    new -> next = NULL;

    if(*head == NULL)
    {
        *head = *tail = new;
        return;
    }

    (*head) ->prev = new;
    new -> next = *head;
    *head = new;
    return;
}
