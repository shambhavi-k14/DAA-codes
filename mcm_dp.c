#include <stdio.h>
#include <limits.h>
int main() {
    int n, p[20], m[20][20];
    printf("Enter number of matrices: ");
    scanf("%d", &n);
    printf("Enter dimensions: ");
    for (int i = 0; i <= n; i++)
        scanf("%d", &p[i]);

    for (int i = 1; i <= n; i++)
        m[i][i] = 0;

    for (int l = 2; l <= n; l++) {
        for (int i = 1; i <= n-l+1; i++) {
            int j = i+l-1;
            m[i][j] = INT_MAX;

            for (int k = i; k < j; k++) {
                int cost = m[i][k] + m[k+1][j]
                         + p[i-1]*p[k]*p[j];

                if (cost < m[i][j])
                    m[i][j] = cost;
            }
        }
    }

    printf("Minimum multiplications = %d", m[1][n]);

    return 0;
}
