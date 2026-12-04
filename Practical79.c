// Increment-Decrement Simulation 

#include <stdio.h>
void printSequence(int N)
{
    int i;
    for(i = 1; i <= N; i++)
    {
        if(i == 1)
            printf("Sequence: ");
        printf("%d", i);
        if(i < N)
            printf(" ");
    }
    printf("\nFinal Counter: %d", i);
}
int main()
{
    int N;
    scanf("%d", &N);
    printSequence(N);
    return 0;
}