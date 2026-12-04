#include <assert.h>
#include <stddef.h>

#include "../src/mat/mat.h"

void assert_mat(Mat exp, Mat res) {
    assert(res.rows == exp.rows);
    assert(res.cols == exp.cols);
    for(size_t i = 0; i < exp.rows * exp.cols; ++i) {
        assert(exp.data[i] == res.data[i]);
    }
}

void test_mat_mul_square(void) {
    Mat a = {2, 2, (float[]) {
        1, 2, 
        3, 4
    }};
    Mat b = {2, 2, (float[]) {
        4, 3, 
        2, 1
    }};
    Mat res = {2, 2, (float[4]) {0}};
    Mat exp = {2, 2, (float[]) {
        8, 5, 
        20, 13
    }};

    mat_mul(res, a, b);

    assert_mat(res, exp);
}



int main(void) {
    test_mat_mul_square();
    
    return 0;
}
