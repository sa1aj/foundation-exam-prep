#include <stdio.h>
#include <stdlib.h>
/* 
    Problem: Random Cartesian Points with Dynamic Memory
    Topic: Dynamic Memory Allocation 
    Link: https://feprep.net/problems/random-cartesian-points-with-dynamic-memory?studyplan=fe-100
    Notes: 
    malloc(sizeof(CartPoint) * numPoints) allocates one block for the whole array;
    the pointer points at the first struct, and cartArray[i] works like *(cartArray + i)
    to get a random number from 0 to 10 inclusive you do rand()%11
*/
typedef struct CartPoint {
    int x;
    int y;
} CartPoint;

CartPoint* createPoints(int numPoints) {
    int i;

    //create a pointer of type carPoint and multiply by numPoints
    CartPoint* cartArray = malloc(sizeof(CartPoint) * numPoints);

    //iterate over length of numPoints and assign random number to x and y 
    for(i=0; i < numPoints; i++){
        //after allocating space, assign random number
        cartArray[i].x = rand()%11;
        cartArray[i].y = rand()%11;

    }

    //return cartArray
    return cartArray;
    
}