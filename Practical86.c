
// Left Rotate an Array by K Positions


#include <stdio.h>
int main() {
    int n, k;
    int a[100];
    scanf("%d", &n);
    for (int i = 0; i < n; i++) {
        scanf("%d", &a[i]);
    }
    scanf("%d", &k);
    k = k % n;
    for (int i = 0; i < n; i++) {
        printf("%d", a[(i + k) % n]);
        if (i < n - 1) {
            printf(" ");
        }
    }
   return 0;
}