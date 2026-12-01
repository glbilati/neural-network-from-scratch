#ifndef _MAT_H
#define _MAT_H

#include <stdint.h>

typedef struct {
    uint32_t rows, cols; // 4 + 4
    float *data; // + 8
} Mat; // 16 byte size

void mat_fun(Mat m, float f(void));

void mat_mul(Mat c, Mat a, Mat b);

void mat_print(Mat m);

#endif