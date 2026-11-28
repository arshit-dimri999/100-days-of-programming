/*Q96: Reverse each word in a sentence without changing the word order.

*/

#include <stdio.h>

int main()
{
    char s[300];
    int i=0, start, j;
    fgets(s, 300, stdin);
    while(s[i])
    {
        while(s[i]==' ')putchar(s[i++]);
        if(!s[i]||s[i]=='\n')break;
        start=i;
        while(s[i]&&s[i]!=' '&&s[i]!='\n')i++;
        for(j=i-1;j>=start;j--)putchar(s[j]);
    }
    return 0;
}
