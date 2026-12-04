// Print an Alternating Number and Alphabet Triangle Pattern 

#include <stdio.h>
int main() {
    int N, i, j;
    scanf("%d", &N);
    for (i = 1; i <= N; i++) {
        for (j = 1; j <= i; j++) {
            if (i % 2 != 0) {
                printf("%d", j);
            } else {
                printf("%c", 'A' + j - 1);
            }
        }
        printf("\n");
    }
    return 0;
}