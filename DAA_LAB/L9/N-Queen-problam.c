// algo:-
//     1)start the program
//     2)take input n {no of columns and rows,n}
//     3)create a 2D array of size n*n and initialize it with 
//     4)start placing the queens in the first row and check for the safety of the queen
//     5)for each row:-
//         a)if the queen can be placed in the current column then place the queen and move to the next row
//         b)if the queen cannot be placed in the current column then move to the next column
//     6)if all the queens are placed then print the solution
//     7)if the queen cannot be placed in any column then backtrack and move the previously placed queen to the next column
//     8)repeat steps 4-7 until all the queens are placed or all the columns are tried for the first queen
//     9)end the program           

#include <stdio.h>
#include <stdlib.h>

int n; 

int isSafe(int board[n][n], int row, int col) {
    // Check column
    for (int i = 0; i < row; i++)
        if (board[i][col])
            return 0;
    
    // Check upper left diagonal
    for (int i = row - 1, j = col - 1; i >= 0 && j >= 0; i--, j--)
        if (board[i][j])
            return 0;
    
    // Check upper right diagonal
    for (int i = row - 1, j = col + 1; i >= 0 && j < n; i--, j++)
        if (board[i][j])
            return 0;
    
    return 1;
}           


int solveNQUtil(int board[n][n], int row) {
    if (row >= n)
        return 1;

    for (int col = 0; col < n; col++) {
        if (isSafe(board, row, col)) {
            board[row][col] = 1;

            if (solveNQUtil(board, row + 1))
                return 1;

            board[row][col] = 0; 
        }
    }

    return 0;
}


void solveNQ() {
    int board[n][n];

    for (int i = 0; i < n; i++)
        for (int j = 0; j < n; j++)
            board[i][j] = 0;
    
    if (solveNQUtil(board, 0) == 0) {
        printf("Solution does not exist\n");
        return;
    }

    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++)
            printf(" %d ", board[i][j]);
        printf("\n");
    }
}

int main() {
    printf("Enter n: ");
    scanf("%d", &n);
    solveNQ();
    return 0;
}