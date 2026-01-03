#include <stdio.h>

int main() { 
    // Declare a 2D array
    int arr[10][10];  
    int rows, cols, i, j, sum = 0;

    printf("Enter number of rows (max 10): ");
    scanf("%d", &rows);

    printf("Enter number of columns (max 10): ");
    scanf("%d", &cols);

    // Input elements
    printf("Enter elements of the %d x %d matrix:\n", rows, cols);
    for (i = 0; i < rows; i++) {
        for (j = 0; j < cols; j++) {
            scanf("%d", &arr[i][j]);
        }
    }

    for (i = 0; i < rows; i++) {
        for (j = 0; j < cols; j++) {
            sum += arr[i][j];
        }
    }

    printf("Sum of all elements = %d\n", sum);

    return 0;
}