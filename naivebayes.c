
#include <stdio.h>
#include <string.h>

int main() {
    char text[] = "ABABCABC";
    char pat[] = "ABC";

    int n = strlen(text);
    int m = strlen(pat);
    int i, j;

    for(i = 0; i <= n - m; i++) {
        for(j = 0; j < m; j++) {
            if(text[i+j] != pat[j])
                break;
        }

        if(j == m)
            printf("Pattern found at index %d\n", i);
    }

    return 0;
}
