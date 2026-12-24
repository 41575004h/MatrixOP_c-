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