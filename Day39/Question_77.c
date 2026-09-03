/*
 * Day 39 | Question 77
 * Check the main diagonal for repeated values.
 * Source: https://maitysoumik.github.io/basic-coding-with-c/ (Q77)
 */
#include <stdio.h>

enum { LIMIT = 128 };
typedef struct {
    int rows, cols;
    int cell[LIMIT][LIMIT];
} Matrix;

static int read_matrix(Matrix *m)
{
    if (scanf("%d%d", &m->rows, &m->cols) != 2) {
        return 0;
    }
    if (m->rows < 1 || m->rows > LIMIT || m->cols < 1 || m->cols > LIMIT) {
        return 0;
    }
    for (int r = 0; r < m->rows; ++r) {
        for (int c = 0; c < m->cols; ++c) {
            if (scanf("%d", &m->cell[r][c]) != 1) {
                return 0;
            }
        }
    }
    return 1;
}

int main(void)
{
    Matrix a;
    if (!read_matrix(&a)) {
        return 1;
    }
    int count = a.rows < a.cols ? a.rows : a.cols;
    for (int i = 1; i < count; ++i) {
        for (int j = 0; j < i; ++j) {
            if (a.cell[i][i] == a.cell[j][j]) {
                puts("False");
                return 0;
            }
        }
    }
    puts("True");
    return 0;
}
