// A 3x4 grid contains numbers from 1 to 12 arranged in rows and columns. A pointer is set to the
// very first element of this grid. Using this single pointer, elements at specific memory positions
// are accessed. Another pointer is set to the beginning of the second row. Elements are accessed
// using both positive and negative indexing. Then all elements are scanned using a moving pointer,
// looking for numbers divisible by 3. Finally, the last element of the grid is accessed using a
// different method. What elements are found and printed through all these different pointer
// operations?

#include <stdio.h>

int main() {
    int grid[3][4] = {
        {1, 2, 3, 4},
        {5, 6, 7, 8},
        {9, 10, 11, 12}
    };

    int *ptr = &grid[0][0];

    
    printf("First element: %d\n", *ptr);               
    printf("Element at (0,3): %d\n", *(ptr + 3));     
    printf("Element at (1,2): %d\n", *(ptr + 1 * 4 + 2)); 

    
    ptr += 4;                                 
    printf("After moving to second row, first element: %d\n", *ptr);        
    printf("Element at (1,1): %d\n", *(ptr + 1));           

    
    int *ptr2 = &grid[1][0];                      
    printf("First element of second row: %d\n", *ptr2);             
    printf("Element at (0,2) using negative indexing: %d\n", ptr2[-2]);       

    
    ptr = &grid[0][0];
    printf("Elements divisible by 3:\n");
    for (int i = 0; i < 12; i++) {
        if (*(ptr + i) % 3 == 0) {
            printf("%d ", *(ptr + i));
        }
    }
    printf("\n");

    
    int lastElement = *(&grid[2][3]);
    printf("Last element of the grid: %d\n", lastElement);

    return 0;
}