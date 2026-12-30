/* 
    Problem: Recursive Bubble Sort
    Topic: Sorting Algorithms
    Link: https://feprep.net/problems/recursive-bubble-sort?studyplan=fe-100
    Notes: 
    The base case is when n is equal to 1. In that instance, 1 value is already sorted, so we exit. Since bubble sort involves two loops, the first loop/pass is the same as the normal implementation: loop from 0 to n-1, swapping the two neighboring values using a temp variable until the biggest value is at the end of the array. Once that first pass is over, recursively loop through the array by decreasing the value of n, which makes sure we don't touch the sorted value at the end of the array
*/

void bubbleSortRec(int* array, int n) {

    //Base case
    if(n == 1){
        return;
    }

    for(int i = 0; i < n - 1; i++){
        if(array[i] > array[i+1]){
            int temp = array[i+1];
            array[i+1] = array[i];
            array[i] = temp;
        }
    }
    bubbleSortRec(array, n - 1);
}
