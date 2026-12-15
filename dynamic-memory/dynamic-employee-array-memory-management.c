/*
 * Problem:  Dynamic Employee Array Memory Management
 * Topic:   Dynamic Memory Allocation
 * Link:    https://feprep.net/problems/dynamic-employee-array-memory-management?studyplan=fe-100
 * Notes: to get the size of firstNames[i] and lastNames[i] at index i, use strlen, then + 1 to account for null terminator \0
 */

typedef struct Employee
{
    char *first; // Employee's first name.
    char *last;  // Employee's last name.
    int ID;      // Employee ID.
} Employee;

Employee *makeArray(char **firstNames, char **lastNames, int *IDs, int n)
{
    int i;
    //Use Employee for sizeof since that's the data type of this pointer and multiply it by n
    Employee *array = malloc(sizeof(Employee) * n);

    for (i = 0; i < n; i++)
    {
        
        array[i].first = malloc((strlen(firstNames[i])) + 1);

        array[i].last = malloc((strlen(lastNames[i])) + 1);

        strcpy(array[i].first, firstNames[i]);
        strcpy(array[i].last, lastNames[i]);
        array[i].ID = IDs[i];
    }

    return array;
}

// Write the function that takes a pointer to the array created by the makeArray() function,
// along with the number of employee records in that array (n) and frees all the dynamically allocated
// memory associated with that array. The function signature is as follows:

void freeEmployeeArray(Employee *array, int n)
{
    //iterate over the number of employee records n
    for(int i = 0; i < n; i++){
        //first, free the allocated memory for first and last names
        free(array[i].first);
        free(array[i].last);
    }
    // free the whole pointer 
    free(array);
    
}