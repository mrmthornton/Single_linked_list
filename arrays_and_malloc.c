//
// Created by Michael Thornton on 1/31/26.
//
#include<stdio.h>
#include<stdlib.h>


// Create a new node
/*Node* createNode(int value) {
    Node* newNode = malloc(sizeof(Node));
    if (newNode == NULL) {
        printf("Memory allocation failed!\n");
        exit(1);
    }
    newNode->data = value;
    newNode->next = NULL;
    return newNode;
}
*/

// create an array of ints - 1D
int* array1D(int n)
{
    int* vector_ptr = malloc(sizeof(int) * n); // points to allocated memory
    if (vector_ptr == NULL)
    {
        printf("Memory allocation failed!\n");
        exit(1);
    }
    return vector_ptr;
}

int* array2D(int row, int col) // creates N memory segments with M lengt
{
    int* array_ptr = array1D(row * col);
    return array_ptr;
}

void main()
{
    int* vector = array1D(10);
    for (int i = 0; i < 10; i++)
        vector[i] = i;
    for (int i = 9; i > -1; i--)
        printf("%d",vector[i]);

    int row = 4; int col = 5;
    int* arr = array2D(row, col);
    for (int i = 0; i < row; i++)
        for (int j = 0; j < col; j++)
            arr

}