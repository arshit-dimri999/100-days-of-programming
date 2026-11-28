/*Q120: Write a program to take a string input. Change it to sentence case.

Input 1:
I am trying to build logic.
Output 1:
I Am Trying To Build Logic

*/

#include <stdio.h>

int main()
{
    char s[200]; int i,newWord=1; fgets(s,200,stdin);
    for(i=0;s[i];i++)
    {
        if(s[i]==' ' || s[i]=='\n' || s[i]=='\t') newWord=1;
        else if(newWord){ if(s[i]>='a'&&s[i]<='z') s[i]-=32; newWord=0; }
    }
    printf("%s",s);

    return 0;
}
