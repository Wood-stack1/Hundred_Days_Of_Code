/*
 * Day 39 | Question 78
 * Accumulate the entries on a square matrix's main diagonal.
 * Source: https://maitysoumik.github.io/basic-coding-with-c/ (Q78)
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
    if (a.rows != a.cols) {
        return 1;
    }
    long long sum = 0;
    for (int i = 0; i < a.rows; ++i) {
        sum += a.cell[i][i];
    }
    printf("%lld\n", sum);
    return 0;
}
