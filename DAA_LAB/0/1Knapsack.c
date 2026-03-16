#include <stdio.h>
#include <stdlib.h> 
// Function to find the maximum of two integers
int max(int a, int b) {
    return (a > b) ? a : b;
}       
// Function to solve the 0/1 Knapsack problem using dynamic programming
int knapsack(int W, int wt[], int val[], int n) {       
    int K[n + 1][W + 1];       
    // Build the K array in bottom-up fashion
    for (int i = 0; i <= n; i++) {
        for (int w = 0; w <= W; w++) {
            if (i == 0 || w == 0)
                K[i][w] = 0;
            else if (wt[i - 1] <= w)
                K[i][w] = max(val[i - 1] + K[i - 1][w - wt[i - 1]], K[i - 1][w]);
            else
                K[i][w] = K[i - 1][w];
        }
    }       
    return K[n][W];
}
// Main function to test the knapsack function                                                              
int main() {
    int val[] = {1,2,5,6};
    int wt[] = {2,3,4,5};
    int W = 8;
    int n = sizeof(val) / sizeof(val[0]);
    printf("Maximum value in Knapsack = %d\n", knapsack(W, wt, val, n));
    return 0;
}
