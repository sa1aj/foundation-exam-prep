#include <stdio.h>
#include <stdlib.h>
/* 
    Problem: Linked List to C String
    Topic: Linked Lists
    Link: 
    Notes: 
    Copy each node's letter into a new string, in order.
    - char* str is needed, not char str. A char holds only one character,
      while a char* can point to a whole block of them. malloc keeps that
      block alive after the function returns.
    - Allocate len + 1: one spot per letter, plus one for '\0'.
    - str[len] = '\0' marks the end of the string. Indices 0 to len - 1
      hold the letters, so index len is the next spot.
    - A while loop follows the list, so no for loop is needed. We still
      use i to track the position in the string, and increment it ourselves.
    - The caller should free() the returned string.
*/
typedef struct node {
    char letter;
    struct node* next;
} node;

int length(node* head);

char* toCString(node* head) {
    int len = length(head);
    char* str = malloc(sizeof(char) * (len + 1));
    int i = 0;
    while (head != NULL) {
        str[i] = head->letter;
        head = head->next;
        i++;
    }
    str[len] = '\0';
    return str;
}