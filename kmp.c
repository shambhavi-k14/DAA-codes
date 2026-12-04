
#include <stdio.h>
#include <string.h>

void computeLPS(char pat[], int m, int lps[]) {
    int len = 0, i = 1;

    lps[0] = 0;

    while(i < m) {
        if(pat[i] == pat[len]) {
            len++;
            lps[i] = len;
            i++;
        }
        else {
            if(len != 0)
                len = lps[len-1];
            else {
                lps[i] = 0;
                i++;
            }
        }
    }
}

int main() {
    char text[] = "ABABCABC";
    char pat[] = "ABC";

    int n = strlen(text);
    int m = strlen(pat);
    int lps[100];
    int i = 0, j = 0;

    computeLPS(pat, m, lps);

    while(i < n) {
        if(text[i] == pat[j]) {
            i++;
            j++;
        }

        if(j == m) {
            printf("Pattern found at index %d\n", i-j);
            j = lps[j-1];
        }
        else if(i < n && text[i] != pat[j]) {
            if(j != 0)
                j = lps[j-1];
            else
                i++;
        }
    }

    return 0;
}
