// Strong Number Check 
#include <stdio.h>
int factorial(int d)
{
    int fact = 1;
    for(int i = 1; i <= d; i++)
    {
        fact = fact * i;
    }
    return fact;
}
int isStrong(int n)
{
    int temp = n;
    int sum = 0;
    int digit;
    while(temp > 0)
    {
        digit = temp % 10;
        sum = sum + factorial(digit);
        temp = temp / 10;
    }
    if(sum == n)
        return 1;
    else
        return 0;
}
int main()
{
    int n;
    scanf("%d", &n);
    if(isStrong(n))
        printf("Strong");
    else
        printf("Not Strong");
    return 0;
}