// Pythagorean Triplet Counter 

#include <stdio.h>
int main()
{
    int N, count = 0;
    scanf("%d", &N);
    for (int a = 1; a <= N; a++)
    {
        for (int b = a + 1; b <= N; b++)
        {
            for (int c = b + 1; c <= N; c++)
            {
                if (a * a + b * b == c * c)
                {
                    count++;
                }
            }
        }
    }
    printf("%d", count);
    return 0;
}