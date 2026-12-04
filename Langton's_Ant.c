#include <stdio.h>
#include <stdlib.h>

#define ROWS 35
#define COLS 75
#define STEPS 2500

enum { UP = 0, RIGHT = 1, DOWN = 2, LEFT = 3 };

static void sleep_ms(int ms) {
    /* Portable busy-wait fallback for strict ISO C11 without OS headers */
    volatile unsigned long loops = (unsigned long)ms * 250000UL;
    while (loops-- > 0) {
    }
}

static void draw_grid(const unsigned char grid[ROWS][COLS], int ar, int ac) {
    /* Move cursor home and clear screen */
    printf("\x1b[H\x1b[2J");
    for (int r = 0; r < ROWS; r++) {
        for (int c = 0; c < COLS; c++) {
            if (r == ar && c == ac) {
                printf("\x1b[1;31m@\x1b[0m");
            } else if (grid[r][c]) {
                printf("\x1b[36m#\x1b[0m");
            } else {
                putchar('.');
            }
        }
        putchar('\n');
    }
    fflush(stdout);
}

int main(void) {
    unsigned char grid[ROWS][COLS] = {0};
    int r = ROWS / 2;
    int c = COLS / 2;
    int dir = UP;

    const int dr[4] = {-1, 0, 1, 0};
    const int dc[4] = {0, 1, 0, -1};

    for (int step = 0; step < STEPS; step++) {
        if (grid[r][c] == 0) {
            dir = (dir + 1) % 4; /* Turn right */
            grid[r][c] = 1;
        } else {
            dir = (dir + 3) % 4; /* Turn left */
            grid[r][c] = 0;
        }

        r = (r + dr[dir] + ROWS) % ROWS;
        c = (c + dc[dir] + COLS) % COLS;

        if (step % 15 == 0) {
            draw_grid(grid, r, c);
            sleep_ms(15);
        }
    }

    printf("\nCompleted %d steps.\n", STEPS);
    return EXIT_SUCCESS;
}
