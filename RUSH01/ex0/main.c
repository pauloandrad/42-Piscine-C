#include <unistd.h>

int is_valid_row_tips(int grid[6][6], int r);
int is_valid_col_tips(int grid[6][6], int c);
int has_occurrence_row(int grid[6][6], int value, int i, int j);
int has_occurrence_column(int grid[6][6], int value, int i, int j);

void print_table(int table[6][6])
{
    int i;
    int j;

    i = 0;
    while (i < 6)
    {
        j = 0;
        while (j < 6)
        {
            char number = table[i][j] + '0';
            write(1, &number, 1);
            j++;
        }
        i++;
        write(1, "\n", 1);
    }

}

int navigate_to_empty_position(int grid[6][6], int *row, int *col) {
    int i = 1;
    int j;

    while (i <= 4) {
        j = 1;
        while (j <= 4) {
            if (grid[i][j] == 0) {
                *row = i;
                *col = j;
                return 1;
            }
            j++;
        }
        i++;
    }
    return 0;
}

int is_valid_solution(int grid[6][6], int value, int i, int j) {
    int is_valid = 1;

    if (has_occurrence_row(grid, value, i, j) || has_occurrence_column(grid, value, i, j)) {
        return 0;
    }
    
    grid[i][j] = value;
   
    if (j == 4) {
        if (!is_valid_row_tips(grid, i)) {
            grid[i][j] = 0;
            return 0;
        }
            
    }

    if (i == 4) {
        if (!is_valid_col_tips(grid, j)) {
            grid[i][j] = 0;
            return 0;
        }
    }
   
    return 1;
}

int solve_skyscraper(int grid[6][6]) {
    int i;
    int j;
    int value;

    if (!navigate_to_empty_position(grid, &i, &j)) return 1;

    value = 1;
    while (value <= 4)
    {
        if (is_valid_solution(grid, value, i, j)) {
            if (solve_skyscraper(grid)) return 1;
        }

        grid[i][j] = 0;
        value++;
    }

    return 0;
}

int main () {
int grid[6][6] = {
        {0, 1, 3, 3, 2, 0}, 
        {1, 0, 0, 0, 0, 2}, 
        {4, 0, 0, 0, 0, 1},
        {2, 0, 0, 0, 0, 2},
        {3, 0, 0, 0, 0, 2},
        {0, 3, 2, 1, 3, 0} 
    };

    if (solve_skyscraper(grid)) {
        print_table(grid);
    } else {
        write(1, "Sem solucao\n", 12);
        print_table(grid);
    }
   
    return (0);
}