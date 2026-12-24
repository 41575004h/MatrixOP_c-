#include"MatrixOp.h"
#include<stdlib.h>
float det2X2(float* matrix)
{
    return matrix[0] * matrix[3] - matrix[1] * matrix[2];
}