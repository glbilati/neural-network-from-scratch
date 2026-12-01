#include "mat.h"
#include <stddef.h>
#include <stdio.h>


void mat_fun(Mat m, float f(void)) {
    for(size_t i = 0; i < m.rows * m.cols ; ++i) {
        m.data[i] = f();
    }
}

void mat_print(Mat m) {
    for(size_t i = 0; i < m.rows; ++i) {
        for (size_t j = 0; j < m.cols; ++j) {
            printf(" %6.2f", m.data[i * m.cols + j]);
        }
        printf("\n");
    }
}