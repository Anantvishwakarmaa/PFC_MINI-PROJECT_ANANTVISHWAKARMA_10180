#include <stdio.h>
#define MAX 10   
void inputGrid(int rows, int cols, int grid[MAX][MAX]) {
    printf("\nEnter values for grid (0 = SAFE, 1 = DANGER):\n");

    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            scanf("%d", &grid[i][j]);
        }
    }
}
void displayGrid(int rows, int cols, int grid[MAX][MAX]) {
    printf("\nGrid Representation:\n");
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            printf("%d ", grid[i][j]);
        }
        printf("\n");
    }
}
void checkCell(int value) {
    if (value == 1)
        printf("DANGER\n");
    else
        printf("SAFE\n");
}
void detectDanger(int rows, int cols, int grid[MAX][MAX]) {
    printf("\nDanger Detection Result:\n");
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            printf("Cell (%d,%d) = ", i, j);
            checkCell(grid[i][j]);   
        }
    }
}
int main() {
    int rows, cols;
    int grid[MAX][MAX];
    printf("Enter number of rows and columns: ");
    scanf("%d %d", &rows, &cols);
    inputGrid(rows, cols, grid);
    displayGrid(rows, cols, grid);
    detectDanger(rows, cols, grid);
    return 0;
}
