#include <stdio.h>
#include <string.h>

/*Q100: Print all sub-strings of a string.

*/

#include <stdio.h>

int main()
{
    char s[100];
    int i, j, k, n;
    scanf("%99s", s);
    n=strlen(s);
    for(i=0;i<n;i++)for(j=i;j<n;j++)
    {
        for(k=i;k<=j;k++)putchar(s[k]);
        if(!(i==n-1&&j==n-1))printf(", ");
    }
    return 0;
}
