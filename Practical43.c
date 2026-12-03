// Sum of Even and Odd Numbers from 1 to N 

#include <stdio.h>
int main()
{
    int N, i;
    long long evenSum = 0, oddSum = 0;
    scanf("%d", &N);
    for(i = 1; i <= N; i++)
    {
        if(i % 2 == 0)
        {
            evenSum = evenSum + i;
        }
        else
        {
            oddSum = oddSum + i;
        }
    }
    printf("Even Sum = %lld\n", evenSum);
    printf("Odd Sum = %lld\n", oddSum);
    return 0;
}