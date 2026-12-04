#include <stdio.h>
int main() {
    int n;
    int s[100], f[100];
    printf("Enter number of activities: ");
    scanf("%d", &n);
    printf("Enter start times:\n");
    for (int i = 0; i < n; i++)
        scanf("%d", &s[i]);

    printf("Enter finish times:\n");
    for (int i = 0; i < n; i++)
        scanf("%d", &f[i]); 
    for (int i = 0; i < n - 1; i++) {
        for (int j = i + 1; j < n; j++) {
            if (f[i] > f[j]) {
                int temp = f[i];
                f[i] = f[j];
                f[j] = temp;
                temp = s[i];
                s[i] = s[j];
                s[j] = temp;
            }
        }
    }
    printf("Selected activities: ");
    int last = 0;
    printf("A1 ");
     for (int i = 1; i < n; i++) {
        if (s[i] >= f[last]) {
            printf("A%d ", i + 1);
            last = i;
        }
    }
    return 0;
}
