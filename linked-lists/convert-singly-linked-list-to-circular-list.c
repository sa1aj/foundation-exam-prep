#include <stdio.h>
#include <stdlib.h>
/*
    Problem: <problem name from FE Prep>
    Topic: Linked Lists
    Link: <FE Prep link>
    Notes:
    Check for an empty list first so we never access head->next on NULL.
    Save the front in a temp pointer, walk to the last node (the one whose next is NULL),
    then point its next back to the front to make the list circular.
    Return the original front, not the pointer used to walk the list.
*/

struct node {
    int num;
    struct node* next;
};

struct node* make_circle(struct node* head) {
    //first check if linked list is empty before trying to access attributes
    if(head == NULL){
        return NULL;
    }
    // create a temp pointer that points to the start of the linked list
    struct node *temp = head;

    //iterate to the last node of the linked list
    while(head->next != NULL){
        head = head->next;
    }

    // point that last node's next pointer to the front of the linked list
    head->next = temp;

    //return the start of the list
    return temp;
}