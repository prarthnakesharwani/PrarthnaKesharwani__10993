#include <stdio.h>

int main() {
    int arr[10][10];  
    int rows, cols, i, j;

    printf("Enter number of rows (max 10): ");
    scanf("%d", &rows);

    printf("Enter number of columns (max 10): ");
    scanf("%d", &cols);
    
    printf("Enter elements of the %d x %d matrix:\n", rows, cols);
    for (i = 0; i < rows; i++) {
        for (j = 0; j < cols; j++) {
            scanf("%d", &arr[i][j]);
        }
    }
    printf("The matrix is:\n");
    for (i = 0; i < rows; i++) {
        for (j = 0; j < cols; j++) {
            printf("%d ", arr[i][j]);
        }
        printf("\n");  
    }
    return 0;
}
