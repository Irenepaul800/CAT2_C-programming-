/*
Name: Irene Mwethya Paul 
reg no:CT101/G/26535/25
Date:6 November 2025
Description: Cat2 quiz 1
*/

#include<stdio.h>

int main(void) {
    // i. Definition (explained as a comment)
    // An array is a collection of elements of the same data type
    // stored in continuous memory locations and accessed using an index.
    // A 2D array stores elements in rows and columns.

    // ii. Declare and initialize two 2D arrays (matrices)
    int scores1[2][2] = {
        {65, 92},
        {84, 72}
    };

    int scores2[2][2] = {
        {35, 70},
        {59, 67}
    };

    int i, j;

    // iii. Print the elements of the above arrays using nested for loops
    printf("Elements of the first matrix (scores1):\n");
    for (i = 0; i < 2; i++) {
        for (j = 0; j < 2; j++) {
            printf("%d ", scores1[i][j]);
        }
        printf("\n");
    }

    printf("\nElements of the second matrix (scores2):\n");
    for (i = 0; i < 2; i++) {
        for (j = 0; j < 2; j++) {
            printf("%d ", scores2[i][j]);
        }
        printf("\n");
    }

    return 0;
}