#include <stdio.h>
#include <stdlib.h>
/*
    Problem: <problem name from FE Prep>
    Topic: Linked Lists
    Link: <FE Prep link>
    Notes:
    For every even node, insert a new node holding -1 right after it.
    Save head->next in temp BEFORE changing head->next, or the rest of the list is lost.

    Linked list loop conditions (pick based on what the question needs):
    - while(head != NULL)
        Visits EVERY node, including the last one. head ends as NULL.
        Use when you need to process/check each node (like this question).
    - while(head->next != NULL)
        Stops ON the last node (doesn't process past it). head ends at the last node.
        Use when you need the last node itself, e.g. appending or making the list circular.
        Must check head != NULL first, or head->next crashes on an empty list.
    - while(head->next != NULL && <condition on head->next>)
        Stops one node BEFORE the node you're looking for.
        Use when you need the previous node, e.g. deleting a node or inserting before one.

    Mistake I made: I used while(head->next != NULL) from the last question, which
    skips the last node, so an even value at the end of the list never got a -1 after it.
*/

typedef struct node {
    int data;
    struct node* next;
} node;

void markEven(node *head) {
    if(head == NULL){
        return;
    }

    // iterate over the linked list
    while(head != NULL){
        //check if node is even
        if(head->data % 2 == 0){
            //mark the next node to link after inserting
            node *temp = head->next;

            //create new node and assign it -1
            node *new_node = malloc(sizeof(node));
            new_node->data = -1;
            new_node->next = NULL;

            //insert the new node
            head->next = new_node;

            //link the lists back together
            new_node->next = temp;
        }
        head = head->next;
    }
}