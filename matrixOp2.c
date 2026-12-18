#include"matrixOp.h"
float*elementWiseMultiply(float* A, float* B, int rows, int cols)
{
    float* C = (float*)malloc(rows * cols * sizeof(float));
    for (int i = 0; i < rows; i++)
    {
        for (int j = 0; j < cols; j++)
        {
            C[i * cols + j] = A[i * cols + j] * B[i * cols + j];
        }
    }
    return C;
}

