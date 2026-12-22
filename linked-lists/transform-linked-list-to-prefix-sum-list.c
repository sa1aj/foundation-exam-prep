#include <stdio.h>
#include <stdlib.h>
/* 
    Problem: Transform Linked List to Prefix Sum List
    Topic: Linked Lists
    Link: https://feprep.net/problems/transform-linked-list-to-prefix-sum-list?studyplan=fe-100
    Notes: 
    Iterate over the linked list, updating the nodes value to the sum of its value and the values before it -> called prefix sum
*/
typedef struct node {
    int data;
    struct node* next;
} node;
void whatDoesItDo (node * head) {
    int tot = 0;
    while (head != NULL) {
        head->data += tot;
        tot = head->data;
        head = head->next;
    }
}
/*
Input:  3->9->7->1->4->NULL
Output: 3->12->19->20->24->NULL
*/ 