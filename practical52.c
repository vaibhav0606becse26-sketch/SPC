// Multiplication table ( using for loop) 

#include <stdio.h>
/* Include other headers as needed */
int main()
{ int n,m,i;
 scanf("%d %d %d",&n,&m,&i);
 for(i=1;i<=m;i++){
     printf("%d\n",i*n);
 }
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}