// Student Grade

#include <stdio.h>
/* Include other headers as needed */
int main()
{ int marks;
 scanf("%d",&marks);
 (marks>=75)? printf("A\n"):
 (marks>=60 && marks<75)? printf("B\n"):
 (marks>=55 && marks<60)? printf("C\n"):
 (marks>=50 && marks<55)? printf("D\n"):
                              printf("E\n");
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}