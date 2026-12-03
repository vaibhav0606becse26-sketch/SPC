// Swap two variables without using a third variable 

#include <stdio.h>
/* Include other headers as needed */
int main()
{
int a,b,c;
    scanf("%d %d",&a,&b);
    c=a;
    a=b;
    b=c;
    printf("%d\n%d\n",a,b);
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}