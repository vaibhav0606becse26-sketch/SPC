
// Sum of all the digits of a number 
#include <stdio.h>
int main(){
    int N, n, rem, sum;
    scanf("%d", &N);
    for(int i = 1; i <= N; i++)
    {
        scanf("%d", &n);
        sum = 0;
        while(n > 0)
        {
            rem = n % 10;
            sum = sum + rem;
            n = n / 10;
        }
        printf("%d\n", sum);
    }
    return 0;
}