#include <stdio.h>
int a[] = {2, 3, 4, 5, 6};
int n = 5, target = 8;
int x[5];
void sumSubset(int i, int sum) {
    int j;
    if(sum == target) {
        for(j = 0; j < i; j++)
            if(x[j])
                printf("%d ", a[j]);

        printf("\n");
        return;
    }
    if(i == n || sum > target)
        return;
    x[i] = 1;
    sumSubset(i + 1, sum + a[i]);
    x[i] = 0;
    sumSubset(i + 1, sum);
}

int main() {
    sumSubset(0, 0);
    return 0;
}
