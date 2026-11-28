/*Q115: Write a program to determine if two lowercase strings are valid anagrams.

Input 1:
two strings
Output 1:
Anagram or Not Anagram

*/

#include <stdio.h>

int main()
{
    char a[100],b[100]; int count[26]={0},i,ok=1; scanf("%99s",a); scanf("%99s",b);
    for(i=0;a[i];i++) count[a[i]-'a']++;
    for(i=0;b[i];i++) count[b[i]-'a']--;
    for(i=0;i<26;i++) if(count[i]!=0) ok=0;
    if(ok) printf("Anagram"); else printf("Not Anagram");

    return 0;
}
