#include <stdio.h>
#include <stdlib.h>
// Function to find the maximum of two integers
int max(int a, int b) {
    return (a > b) ? a : b;
}

// Function to find the length of the longest common subsequence of two strings
int lcs(char *X, char *Y, int m, int n) {
    int L[m + 1][n + 1];
    // Build the L array in bottom-up fashion
    for (int i = 0; i <= m; i++) {
        for (int j = 0; j <= n; j++) {
            if (i == 0 || j == 0)
                L[i][j] = 0;
            else if (X[i - 1] == Y[j - 1])
                L[i][j] = L[i - 1][j - 1] + 1;
            else
                L[i][j] = max(L[i - 1][j], L[i][j - 1]);
        }                                                               
    }
    return L[m][n];
}
// Main function to test the lcs function
int main() {
    char X[] = "Stone";            
    char Y[] = "Longest";
    printf("%d %d \n",sizeof(X), sizeof(X[0]));
    printf("%d %d \n",sizeof(Y), sizeof(Y[0]));
    int m = sizeof(X) / sizeof(X[0]) - 1; // Exclude the null terminator
    int n = sizeof(Y) / sizeof(Y[0]) - 1; // Exclude the null terminator
    printf("Length of LCS is %d\n", lcs(X, Y, m, n));
    return 0;
}        