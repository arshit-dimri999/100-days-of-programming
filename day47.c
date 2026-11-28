/*Q93: Check if two strings are anagrams of each other.

*/

#include <stdio.h>

int main()
{
    char a[200], b[200];
    int f[256]=
    {
        0
    }
    , i, ok=1;
    fgets(a, 200, stdin);
    fgets(b, 200, stdin);
    for(i=0;a[i]&&a[i]!='\n';i++)f[(unsigned char)a[i]]++;
    for(i=0;b[i]&&b[i]!='\n';i++)f[(unsigned char)b[i]]--;
    for(i=0;i<256;i++)if(f[i])ok=0;
    printf(ok?"Anagrams":"Not anagrams");
    return 0;
}
