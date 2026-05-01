#include <stdio.h>

 
enum { ROWS = 3, COLS = 4 };

void printMatrixInfo() { 
    int matrix[ROWS][COLS];
    printf("Matrix is %d x %d\n", ROWS, COLS);
}