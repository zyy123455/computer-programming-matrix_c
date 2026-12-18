#include <stdio.h>
#include <stdlib.h>
#include"matrixOp.h"
float*matrixAdd(float* A, float* B, int rows, int cols)
{
    float* C = (float*)malloc(sizeof(float) * rows * cols);
    for (int i = 0; i < rows; i++)
    {
        for (int j = 0; j < cols; j++)
        {
            C[i * cols + j] = A[i * cols + j] + B[i * cols + j];
        }
    }
    return C;
}