#include"MatrixOp.h"
#include<stdlib.h>
#include<stdio.h>

float det2X2(float* matrix)
{
    return matrix[0] * matrix[3] - matrix[1] * matrix[2];
}

float det3X3(float* matrix)
{
    return matrix[0] * (matrix[4] * matrix[8] - matrix[5] * matrix[7]) -
           matrix[1] * (matrix[3] * matrix[8] - matrix[5] * matrix[6]) +
           matrix[2] * (matrix[3] * matrix[7] - matrix[4] * matrix[6]);
}

float* Adjoint(float* matrix, int size)
{
    float* adjoint = (float*)malloc(size * size * sizeof(float));
    if (!adjoint) return NULL;

    if (size == 2)
    {
        adjoint[0] = matrix[3];
        adjoint[1] = -matrix[1];
        adjoint[2] = -matrix[2];
        adjoint[3] = matrix[0];
    }
    else if (size == 3)
    {
        adjoint[0] =  (matrix[4] * matrix[8] - matrix[5] * matrix[7]);
        adjoint[1] = -(matrix[1] * matrix[8] - matrix[2] * matrix[7]);
        adjoint[2] =  (matrix[1] * matrix[5] - matrix[2] * matrix[4]);
        adjoint[3] = -(matrix[3] * matrix[8] - matrix[5] * matrix[6]);
        adjoint[4] =  (matrix[0] * matrix[8] - matrix[2] * matrix[6]);
        adjoint[5] = -(matrix[0] * matrix[5] - matrix[2] * matrix[3]);
        adjoint[6] =  (matrix[3] * matrix[7] - matrix[4] * matrix[6]);
        adjoint[7] = -(matrix[0] * matrix[7] - matrix[1] * matrix[6]);
        adjoint[8] =  (matrix[0] * matrix[4] - matrix[1] * matrix[3]);
    }
    else
    {
        free(adjoint);
        return NULL;
    }

    return adjoint;
}

float* Inverse(float* matrix, int size)
{
    float det = (size == 2) ? det2X2(matrix) : det3X3(matrix);
    if (det == 0)
    {
        return NULL; // Matrix is singular, no inverse exists
    }

    float* adjoint = Adjoint(matrix, size);
    if (!adjoint)
    {
        return NULL; // Memory allocation failed
    }

    float* inverse = (float*)malloc(size * size * sizeof(float));
    if (!inverse)
    {
        free(adjoint);
        return NULL; // Memory allocation failed
    }

    for (int i = 0; i < size * size; i++)
    {
        inverse[i] = adjoint[i] / det;
    }

    free(adjoint);
    return inverse;
}
