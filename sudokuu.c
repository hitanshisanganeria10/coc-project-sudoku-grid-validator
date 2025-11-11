#include <stdio.h>

// Function to check all rows
int check_rows(int grid[9][9]) {
    for (int r = 0; r < 9; r++) {
        int seen[10] = {0};
        for (int c = 0; c < 9; c++) {
            int val = grid[r][c];
            if (val < 1 || val > 9) return 0;
            if (seen[val]) return 0; // duplicate found
            seen[val] = 1;
        }
    }
    return 1;
}

// Function to check all columns
int check_cols(int grid[9][9]) {
    for (int c = 0; c < 9; c++) {
        int seen[10] = {0};
        for (int r = 0; r < 9; r++) {
            int val = grid[r][c];
            if (val < 1 || val > 9) return 0;
            if (seen[val]) return 0; // duplicate found
            seen[val] = 1;
        }
    }
    return 1;
}

// Function to check 3x3 subgrids
int check_subgrids(int grid[9][9]) {
    for (int startRow = 0; startRow < 9; startRow += 3) {
        for (int startCol = 0; startCol < 9; startCol += 3) {
            int seen[10] = {0};
            for (int r = 0; r < 3; r++) {
                for (int c = 0; c < 3; c++) {
                    int val = grid[startRow + r][startCol + c];
                    if (val < 1 || val > 9) return 0;
                    if (seen[val]) return 0;
                    seen[val] = 1;
                }
            }
        }
    }
    return 1;
}

// Function to validate Sudoku
int is_valid_sudoku(int grid[9][9]) {
    return check_rows(grid) && check_cols(grid) && check_subgrids(grid);
}

// Main function
int main() {
    int sudoku[9][9] = {
        {5,3,4,6,7,8,9,1,2},
        {6,7,2,1,9,5,3,4,8},
        {1,9,8,3,4,2,5,6,7},
        {8,5,9,7,6,1,4,2,3},
        {4,2,6,8,5,3,7,9,1},
        {7,1,3,9,2,4,8,5,6},
        {9,6,1,5,3,7,2,8,4},
        {2,8,7,4,1,9,6,3,5},
        {3,4,5,2,8,6,1,7,9}
    };

    if (is_valid_sudoku(sudoku))
        printf("VALID SUDOKU SOLUTION\n");
    else
        printf("INVALID SUDOKU SOLUTION\n");

    return 0;
}
