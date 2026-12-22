#include <stdio.h>
#include <stdlib.h>
/* 
    Problem: Check All Even
    Topic: Linked Lists, Recursion
    Link: 
    Notes: 
    Recursively check whether every value in the list is even.
    Returns 1 if true, 0 if false. All cases need to be accounted for:
    - Empty list: return 0 (there are no even values). This also
      prevents dereferencing a NULL pointer.
    - Odd value anywhere: return 0 right away.
    - One value, or the last node: if it's even, return 1. The odd
      check already passed, so it must be even here.
    - Even value with more nodes after it: recurse on head->next.
*/
struct node {
    int data;
    struct node* next;
};

int check_all_even(struct node *head) {
    // empty list
    if (head == NULL) {
        return 0;
    }

    // odd value found
    if (head->data % 2 != 0) {
        return 0;
    }

    // last node, already known to be even
    if (head->next == NULL) {
        return 1;
    }

    return check_all_even(head->next);
}