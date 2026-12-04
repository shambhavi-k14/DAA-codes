
#include <stdio.h>

int max(int a, int b) {
    return (a > b) ? a : b;
}

int main() {
    int n = 4, W = 8;
    int wt[] = {2, 3, 4, 5};
    int p[] = {40, 50, 60, 70};
    int dp[5][9] = {0};
    int i, w;

    for(i = 1; i <= n; i++) {
        for(w = 0; w <= W; w++) {
            if(wt[i-1] <= w)
                dp[i][w] = max(p[i-1] + dp[i-1][w-wt[i-1]],
                               dp[i-1][w]);
            else
                dp[i][w] = dp[i-1][w];
        }
    }

    printf("Maximum profit = %d", dp[n][W]);
    return 0;
}
