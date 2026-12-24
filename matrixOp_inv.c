#include"MatrixOp.h"
#include<stdlib.h>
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
    if (size == 2)
    {
        adjoint[0] = matrix[3];
        adjoint[1] = -matrix[1];
        adjoint[2] = -matrix[2];
        adjoint[3] = matrix[0];
    }
    else if (size == 3)
    {
        adjoint[0] = matrix[4] * matrix[8] - matrix[5] * matrix[7];
        adjoint[1] = -(matrix[3] * matrix[8] - matrix[5] * matrix[6]);
        adjoint[2] = matrix[3] * matrix[7] - matrix[4] * matrix[6];

        adjoint[3] = -(matrix[1] * matrix[8] - matrix[2] * matrix[7]);
        adjoint[4] = matrix[0] * matrix[8] - matrix[2] * matrix[6];
        adjoint[5] = -(matrix[0] * matrix[7] - matrix[1] * matrix[6]);

        adjoint[6] = matrix[1] * matrix[5] - matrix[2] * matrix[4];
        adjoint[7] = -(matrix[0] * matrix[5] - matrix[2] * matrix[3]);
        adjoint[8] = matrix[0] * matrix[4] - matrix[1] * matrix[3];
    }
    return adjoint;
}