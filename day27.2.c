/*Q54: Print a centered diamond star pattern.

*/

#include <stdio.h>

int main()
{
    int i, j;
    for(i=1;i<=7;i+=2)
    {
        for(j=0;j<(7-i)/2;j++) printf(" ");
        for(j=0;j<i;j++) printf("*");
        printf("\n");
    }
    for(i=5;i>=1;i-=2)
    {
        for(j=0;j<(7-i)/2;j++) printf(" ");
        for(j=0;j<i;j++) printf("*");
        printf("\n");
    }
    return 0;
}
