/*
 * Day 40 | Question 79
 * Traverse successive anti-diagonals, alternating direction and starting in the
 * top-left corner.
 * Source: https://maitysoumik.github.io/basic-coding-with-c/ (Q79)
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
    for (int d = 0; d < a.rows + a.cols - 1; ++d) {
        int first = d < a.cols ? 0 : d - a.cols + 1;
        int last = d < a.rows ? d : a.rows - 1;
        for (int step = 0; step <= last - first; ++step) {
            int r = d % 2 ? first + step : last - step;
            printf("%s%d", d || step ? " " : "", a.cell[r][d - r]);
        }
    }
    putchar('\n');
    return 0;
}
