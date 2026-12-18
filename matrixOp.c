#include <stdio.h>
#include <stdlib.h>
#include"matrixOp.h"
float*matrixMultiply3x3(float* A, float* B)
{
    float* C = (float*)malloc(9 * sizeof(float));
    for (int i = 0; i < 3; i++)
    {
        for (int j = 0; j < 3; j++)
        {
            C[i * 3 + j] = 0;
            for (int k = 0; k < 3; k++)
            {
                C[i * 3 + j] += A[i * 3 + k] * B[k * 3 + j];
            }
        }
    }
    return C;
}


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
