/* 
    Problem: Insertion Sort
    Topic: Sorting Algorithms
    Link: https://feprep.net/problems/implement-one-of-three-basic-sorting-algorithms?studyplan=fe-100
    Notes: 
    Sort the array in place, smallest to largest, by taking the next
    number and sliding it left until it fits in the sorted part.
    - Start i at 1: a single number (index 0) is already sorted.
    - Go while i < length: the last number has to be inserted too.
    - Save array[i] in key: the first shift overwrites array[i], so
      compare with key and don't use array[i] again that round.
    - Check j >= 0 first: this prevents reading array[-1].
    - Shift with array[j + 1] = array[j]: j + 1 only equals i on the
      first shift, because j moves left and i doesn't.
    - Place key at array[j + 1]: the loop stops one spot too far left.
    Runtime: best O(n) if already sorted, worst O(n^2) if reversed.
    Space: O(1), since it sorts in place.
*/

void sort(int* array, int length) {
    
    //insertion sort implemntation
    for(int i = 1; i < length; i++){
        int key = array[i];
        int j = i - 1;

        while(j >=0 && array[j]>key){
            array[j + 1] = array[j];
            j--;
        }
        array[j+1] = key;
    }
    
}