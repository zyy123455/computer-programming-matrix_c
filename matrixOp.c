#include <stdio.h>
#include <stdlib.h>
#include"matrixOp.h"

float*transpose(float* A, int rows, int cols)
{
    float* B = (float*)malloc(sizeof(float) * rows * cols);
    for (int i = 0; i < rows; i++)
    {
        for (int j = 0; j < cols; j++)
        {
            B[j * rows + i] = A[i * cols + j];
        }
    }
    return B;
}
