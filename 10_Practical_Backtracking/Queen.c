// Backtracking Problems | 4-Queen Problem, 8-Queen Problem |
#include <stdlib.h>

int **board;
int N;
int solutionCount = 0;

// Print solution
void printSolution() {
    int i, j;
    printf("Solution %d:\n", ++solutionCount);

    for(i = 0; i < N; i++) {
        for(j = 0; j < N; j++) {
            printf("%d ", board[i][j]);
        }
        printf("\n");
    }
    printf("\n");
}

// Check if safe
int isSafe(int row, int col) {
    int i, j;

    // Column
    for(i = 0; i < row; i++)
        if(board[i][col])
            return 0;

    // Left diagonal
    for(i = row, j = col; i >= 0 && j >= 0; i--, j--)
        if(board[i][j])
            return 0;

    // Right diagonal
    for(i = row, j = col; i >= 0 && j < N; i--, j++)
        if(board[i][j])
            return 0;

    return 1;
}

// Backtracking
void solveNQueens(int row) {
    if(row == N) {
        printSolution();
        return;
    }

    for(int col = 0; col < N; col++) {
        if(isSafe(row, col)) {
            board[row][col] = 1;
            solveNQueens(row + 1);
            board[row][col] = 0; // Backtrack
        }
    }
}

int main() {
    int i, j;
    printf("Name:Thakkar Kartik Pramodkumar\n");
    printf("Enrollment no:240410107057\n");
    printf("Enter value of N: ");
    scanf("%d", &N);

    // Allocate memory
    board = (int **)malloc(N * sizeof(int *));
    for(i = 0; i < N; i++) {
        board[i] = (int *)malloc(N * sizeof(int));
    }

    // Initialize
    for(i = 0; i < N; i++)
        for(j = 0; j < N; j++)
            board[i][j] = 0;

    printf("\nPossible solutions are:\n\n");

    solveNQueens(0);

    if(solutionCount == 0)
        printf("No solutions exist.\n");
    else
        printf("Total solutions = %d\n", solutionCount);

    return 0;
}

