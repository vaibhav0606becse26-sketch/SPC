// Profit and Loss

#include <stdio.h>
/* Include other headers as needed */
int main()
{ int cp,sp;
 scanf("%d %d",&cp,&sp);
 (sp>cp)? printf("Profit\n%d",sp-cp):
 (cp>sp)? printf("Loss\n%d",cp-sp):
          printf("No Profit No Loss\n");
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}