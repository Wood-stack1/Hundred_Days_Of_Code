/*
 * Day 40 | Question 80
 * Multiply compatible matrices using one row-by-column dot product per output
 * entry.
 * Source: https://maitysoumik.github.io/basic-coding-with-c/ (Q80)
 */
#include <limits.h>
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
    Matrix b;
    if (!read_matrix(&b)) {
        return 1;
    }
    if (a.cols != b.rows) {
        return 1;
    }
    for (int r = 0; r < a.rows; ++r) {
        for (int c = 0; c < b.cols; ++c) {
            long long sum = 0;
            for (int k = 0; k < a.cols; ++k) {
                long long term = (long long)a.cell[r][k] * b.cell[k][c];
                if ((term > 0 && sum > LLONG_MAX - term) ||
                    (term < 0 && sum < (-LLONG_MAX - 1) - term)) {
                    return 1;
                }
                sum += term;
            }
            printf("%s%lld", c ? " " : "", sum);
        }
        putchar('\n');
    }
    return 0;
}
