#include "spiral_matrix.h"

spiral_matrix_t * spiral_matrix_create(int size) {
    spiral_matrix_t *spiral = malloc(sizeof *spiral);
    if (spiral == NULL) {
        return NULL;
    }
    switch (size) {
        case 0:
            spiral->size=0;
            spiral->matrix=NULL;
            break;
        default:
            spiral->size=size;
            int **matrix=createsq_matrix(size);
            fill_spiral_matrix(matrix,size);
            spiral->matrix=matrix;
        }
    return spiral;
}

int ** createsq_matrix(int size) {
    int **mPtr = malloc(size*sizeof(int *));
    for (int i = 0; i < size; i++) {
        mPtr[i] = calloc(size, sizeof(int));
    }
    return mPtr;
}

void write_xy_matrix(int **m, int rows, int cols, int value) {
    int **row=m;
    int *col;
    row+=rows;
    col=*row;
    col+=cols;
    *col=value; 
}

void fill_spiral_matrix(int **m, int size) {
    int min_row=0;
    int min_col=0;
    int max_row=size-1;
    int max_col=size-1;
    int counter = 1;
    int state = 1;
    int col=0;
    int row=0;
    while (counter <=size*size) {
        switch (state) {
            case 1:
                if (col<=max_col) {
                    write_xy_matrix(m,row,col,counter);
                    col++;
                    counter++;
                }
                else {
                    state=2;
                    min_row++;
                    row++;
                    col--;
                }
                break;
            case 2:
                if (row<=max_row) {
                    write_xy_matrix(m,row,col,counter);
                    row++;
                    counter++;
                }
                else {
                    state=3;
                    max_col--;
                    col--;
                    row--;
                }
                break;
            case 3:
                if (col>=min_col) {
                    write_xy_matrix(m,row,col,counter);
                    col--;
                    counter++;
                }
                else {
                    state=4;
                    max_row--;
                    row--;
                    col++;
                }
                break;
            case 4:
                if (row>=min_row) {
                    write_xy_matrix(m,row,col,counter);
                    row--;
                    counter++;
                }
                else {
                    state=1;
                    min_col++;
                    row++;
                    col++;
                }
                break;
            default:
                counter=size*size + 1;
        }
    }  
}

void spiral_matrix_destroy(spiral_matrix_t *matrix) {
    free(matrix->matrix);
    matrix->matrix=NULL;
    free(matrix);
    matrix=NULL;
}
