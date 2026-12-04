#include <stdio.h>
#include <stdlib.h>

int x[20], n;

int place(int row, int col) {
    int i;

    for(i = 1; i < row; i++) {
        if(x[i] == col || abs(x[i] - col) == abs(i - row))
            return 0;
    }

    return 1;
}

void nqueen(int row) {
    int col, i;

    if(row > n) {
        for(i = 1; i <= n; i++)
            printf("%d ", x[i]);
        printf("\n");
        return;
    }

    for(col = 1; col <= n; col++) {
        if(place(row, col)) {
            x[row] = col;
            nqueen(row + 1);
        }
    }
}

int main() {
    printf("Enter number of queens: ");
    scanf("%d", &n);

    nqueen(1);

    return 0;
}

