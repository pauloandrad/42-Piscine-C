int has_occurrence_row(int grid[6][6], int value, int i, int j) {
    int c;
    c = 1;
    while (c <= 3) {
        if (grid[i][c] == value) return 1;
        c++;
    }

    return 0;
}

int has_occurrence_column(int grid[6][6], int value, int i, int j) {
    int r;
    r = 1;
    while (r <= 3) {
        if (grid[r][j] == value) return 1;
        r++;
    }
    return 0;
}
