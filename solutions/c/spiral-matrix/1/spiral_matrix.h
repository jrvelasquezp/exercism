#ifndef SPIRAL_MATRIX_H
#define SPIRAL_MATRIX_H

typedef struct {
   int size;
   int **matrix;
} spiral_matrix_t;

#include <stdlib.h>
#include <stdio.h>

//exercise functions
void spiral_matrix_destroy(spiral_matrix_t *matrix);
spiral_matrix_t * spiral_matrix_create(int size);

int ** createsq_matrix(int size);
void write_xy_matrix(int **m, int rows, int cols, int value);
void fill_spiral_matrix(int **m, int size);

#endif