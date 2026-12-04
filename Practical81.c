// Convert days into years, weeks and days 

#include <stdio.h>
int main()
{ int days;
 scanf("%d",&days);
    int y,w,d;
     y = days/365;
     days%=365;
     w = days/7;
     days%=7;
     d = days;
     printf("%d %d %d",y,w,d);
    return 0;
}