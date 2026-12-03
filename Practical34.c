

// Sum and Average of Array Elements

#include <stdio.h>
int main()
{
    int n, a[100];
    int sum = 0;
    float average;
    scanf("%d", &n);
    for (int i = 0; i < n; i++)
    {
        scanf("%d", &a[i]);
        sum = sum + a[i];
    }
    average = (float)sum / n;
    printf("%d\n", sum);
    printf("%.2f\n", average);
    return 0;
}