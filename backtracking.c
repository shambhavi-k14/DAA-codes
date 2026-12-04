
#include <stdio.h>

int wt[] = {2, 3, 4, 5};
int p[] = {40, 50, 60, 70};
int n = 4, W = 8, best = 0;

void knapsack(int i, int weight, int profit) {
    if(weight > W)
        return;

    if(i == n) {
        if(profit > best)
            best = profit;
        return;
    }

    knapsack(i + 1, weight + wt[i], profit + p[i]);

    knapsack(i + 1, weight, profit);
}

int main() {
    knapsack(0, 0, 0);

    printf("Maximum profit = %d", best);
    return 0;
}
