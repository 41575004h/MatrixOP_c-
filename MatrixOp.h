#ifndef MATRIXOP_H
#define MATRIXOP_H

float det2X2(float* matrix);
float det3X3(float* matrix);
float* Adjoint(float* matrix, int size);
float* Inverse(float* matrix, int size);

float* MatrixAddition(float* matrixA, float* matrixB, int rows, int cols);
float* MatrixTranspose(float* matrix, int rows, int cols);

float* MatrixMultiplication(float* matrixA, float* matrixB, int rowsA, int colsA, int rowsB, int colsB);
float* MatrixElementWiseMultiplication(float* matrixA, float* matrixB, int rows, int cols);

float* pseudoInverse(float* matrix, int rows, int cols);

#endif // MATRIXOP_H