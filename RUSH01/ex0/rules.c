int is_valid_row_perspective(int grid[6][6], int tip, int r, int start) {
    int highest = 0;
    int visible = 0;
    int i;

    i = start ? 1 : 4;

    while (i >= 1 && i <= 4) {
        if (grid[r][i] > highest) {
            highest = grid[r][i];
            visible++;
        }

        i = start ? i + 1 : i - 1;
    }

    if (tip == visible) {
        return 1;
    }

    return 0;
}

int is_valid_col_perspective(int grid[6][6], int tip, int c, int start) {
    int highest = 0;
    int visible = 0;
    int i;

    i = start ? 1 : 4;

    while (i >= 1 && i <= 4) {
        if (grid[i][c] > highest) {
            highest = grid[i][c];
            visible++;
        }

        i = start ? i + 1 : i - 1;
    }

    if (tip == visible) {
        return 1;
    }
    return 0;
}

int is_valid_row_tips(int grid[6][6], int r) {
    if (is_valid_row_perspective(grid, grid[r][0], r, 1)
        && is_valid_row_perspective(grid, grid[r][5], r, 0)) {
        return 1;
    }

    return 0;
}

int is_valid_col_tips(int grid[6][6], int c) {
    if (is_valid_col_perspective(grid, grid[0][c], c, 1)
        && is_valid_col_perspective(grid, grid[5][c], c, 0)) {
        return 1;
        }

    return 0;
}

