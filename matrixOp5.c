#include"matrixOp.h"
float*pseudoInverse(float* A, int rows, int cols)
{
    float* A_transpose = transpose(A, rows, cols);
    float* A_transpose_A = matrixMultiply3x3(A_transpose, A);
    float* A_transpose_A_inv = invMatrix(A_transpose_A, cols, cols);
    float* pseudo_inv = matrixMultiply3x3(A_transpose_A_inv, A_transpose);
    
    free(A_transpose);
    free(A_transpose_A);
    free(A_transpose_A_inv);
    
    return pseudo_inv;
}
float*determinant2x2(float* A)
{
    float* det = (float*)malloc(sizeof(float));
    *det = A[0] * A[3] - A[1] * A[2];
    return det;
}
float*determinant3x3(float* A)
{
    float* det = (float*)malloc(sizeof(float));
    *det = A[0] * (A[4] * A[8] - A[5] * A[7]) - A[1] * (A[3] * A[8] - A[5] * A[6]) + A[2] * (A[3] * A[7] - A[4] * A[6]);
    return det;
}
float*adjoint(float* A, int rows, int cols)
{
    float* adj = (float*)malloc(rows * cols * sizeof(float));
    if (rows == 2 && cols == 2)
    {
        adj[0] = A[3];
        adj[1] = -A[1];
        adj[2] = -A[2];
        adj[3] = A[0];
    }
    else if (rows == 3 && cols == 3)
    {
        adj[0] = A[4] * A[8] - A[5] * A[7];
        adj[1] = -(A[3] * A[8] - A[5] * A[6]);
        adj[2] = A[3] * A[7] - A[4] * A[6];
        adj[3] = -(A[1] * A[8] - A[2] * A[7]);
        adj[4] = A[0] * A[8] - A[2] * A[6];
        adj[5] = -(A[0] * A[7] - A[1] * A[6]);
        adj[6] = A[1] * A[5] - A[2] * A[4];
        adj[7] = -(A[0] * A[5] - A[2] * A[3]);
        adj[8] = A[0] * A[4] - A[1] * A[3];
    }
    return adj;
}
float*pseudoInverse(float* A, int rows, int cols)
{
    float* A_transpose = transpose(A, rows, cols);
    float* A_transpose_A = matrixMultiply3x3(A_transpose, A);
    float* A_transpose_A_inv = invMatrix(A_transpose_A, cols, cols);
    float* pseudo_inv = matrixMultiply3x3(A_transpose_A_inv, A_transpose);
    
    free(A_transpose);
    free(A_transpose_A);
    free(A_transpose_A_inv);
    
    return pseudo_inv;
}