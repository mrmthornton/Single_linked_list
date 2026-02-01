//
// Created by Michael Thornton on 1/31/26.
//
#include<stdio.h>
#include<stdlib.h>


// Clean & efficient (my personal favorite)
/*int** create_matrix(int rows, int cols) {
    int** matrix = malloc(rows * sizeof(int*) + rows * cols * sizeof(int));
    if (!matrix) return NULL;

    int* data = (int*)(matrix + rows);
    for (int i = 0; i < rows; i++) {
        matrix[i] = data + i * cols;
    }
    return matrix;
}

void destroy_matrix(int** matrix) {
    free(matrix);   // single free — pointers + data are contiguous
}*/


int** create_matrix(int rows, int cols)
{
    int** matrix = malloc(sizeof(int*) * rows + sizeof(int) * rows * cols);
    if (!matrix) return NULL;

    int* data = (int*)(matrix + rows);
    for (int i = 0; i < rows; i++)
        matrix[i] = data + i * cols; // fill in the row pointers    ----check what this is doing----
    return matrix;
}

void destroy_matrix(int** matrix) {
    free(matrix);
    matrix = NULL;
}
/* pass this matrix to a function as follows:
 * function(int** matrix, int rows, int cols)
 * */


int main()
{
    // 1D array (vector), very simple, memory alloc happens in 'array1D(n)'
    int n = 10;
    int* vector = malloc(sizeof(int) * n); // points to allocated memory
    if (vector == NULL)
    {
        printf("Memory allocation failed!\n");
        exit(1);
    }

    for (int i = 0; i < 10; i++)
        vector[i] = i;
    // test vector
    for (int i = 9; i > -1; i--)
    {
        printf("%d",vector[i]);
        printf("\n");
    }
    free(vector);  // allocated memory must be freed
    vector = NULL; // and for safety, the pointer nulled


    // 2D array (matrix), complex, memory alloc happens when 'array2D(n, m)' calls 'array1D(n*m)'
    int row = 4; int col = 5;
    int* arr = malloc(sizeof(int) * row * col); // points to allocated memory
    if (arr == NULL)
    {
        printf("Memory allocation failed!\n");
        exit(1);
    }

    for (int i = 0; i < row; i++)
        for (int j = 0; j < col; j++)
            arr[i * col + j] = i * col + j;
    //test matrix
    for (int i = 0; i < row; i++) {
        printf("\n");
        for (int j = 0; j < col; j++)
            printf("%d ",arr[i * col + j]);
    }
    free(arr);  // allocated memory must be freed
    arr = NULL; // and for safety, the pointer nulled
    printf("\n");

    // 2D arrays (matrix notation),
    int matrix[row][col];
    for (int i = 0; i < row; i++)
        for (int j = 0; j < col; j++)
            matrix[i][j] = i * col + j;
    for (int i = 0; i < row; i++)
        for (int j = 0; j < col; j++)
            printf("%d ",matrix[i][j]);

    return 0;
}