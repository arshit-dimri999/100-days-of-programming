/*Q114: Write a program to find the length of the longest substring without repeating characters.

Input 1:
string
Output 1:
length of longest substring

*/

#include <stdio.h>

int main()
{
    char s[200]; int i,j,k,max=0,repeat; fgets(s,200,stdin);
    for(i=0;s[i]!='\0' && s[i]!='\n';i++)
    {
        for(j=i;s[j]!='\0' && s[j]!='\n';j++)
        {
            repeat=0;
            for(k=i;k<j;k++) if(s[k]==s[j]){repeat=1;break;}
            if(repeat) break;
            if(j-i+1>max) max=j-i+1;
        }
    }
    printf("%d",max);

    return 0;
}
