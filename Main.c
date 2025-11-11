#include <stdio.h>

int check_rows(int grid[9][9]);
int check_columns(int grid[9][9]);
int check_subgrids(int grid[9][9]);

int main() {
    int grid[9][9];
    printf("Enter the Sudoku grid:\n");
    for(int i=0; i<9; i++) {
      for(int j=0; j<9; j++) {
        scanf("%d", &grid[i][j]);
     }
}

    int rows_valid = check_rows(grid);
    int cols_valid = check_columns(grid);
    int boxes_valid = check_subgrids(grid);

    if (rows_valid && cols_valid && boxes_valid)
        printf("VALID SOLUTION\n");
    else
        printf("INVALID SOLUTION\n");
    return 0;
}

int check_rows(int grid[9][9]) {
  for (int i = 0; i < 9; i++) {
    int found[10] = {0}; 
  for (int j = 0; j < 9; j++) {
      int num = grid[i][j];
    if (num < 1 || num > 9 || found[num]) 
       return 0; 
  found[num] = 1;
   }
      }
    return 1; 
}

int check_columns(int grid[9][9]) {
    for (int j = 0; j < 9; j++) {
   int found[10] = {0};
    for (int i = 0; i < 9; i++) {
     int num = grid[i][j];
      if (num < 1 || num > 9 || found[num])
         return 0;
      found[num] = 1;
        }
    }
    return 1; 
}

int check_subgrids(int grid[9][9]) {
  for (int startRow = 0; startRow < 9; startRow += 3) {
   for (int startCol = 0; startCol < 9; startCol += 3) {
    int found[10] = {0};
       for (int i = 0; i < 3; i++) {
           for (int j = 0; j < 3; j++) {
            int num = grid[startRow + i][startCol + j];
      if (num < 1 || num > 9 || found[num])
       return 0;
      found[num] = 1;
           }
     }
   }
  }
    return 1; 
}
