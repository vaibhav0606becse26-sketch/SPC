
// Check the character


#include <stdio.h>
/* Include other headers as needed */
int main()
{ char c;
 scanf("%c",&c);
 (c>='A' && c<='Z')? printf("UPPER CASE"):
 (c>='a' && c<='z')? printf("lower case"):
 (c>='0' && c<='9')? printf("Digit"):
                     printf("Special character");
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}