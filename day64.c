/*Q118: Write a program to find the missing number from an array containing integers from 0 to n except one.

Input 1:
n and n array elements
Output 1:
missing number

*/

#include <stdio.h>

int main()
{
    int n,i,sum=0,expected; int a[100]; scanf("%d",&n); for(i=0;i<n;i++){scanf("%d",&a[i]);sum+=a[i];} expected=n*(n+1)/2; printf("%d",expected-sum);

    return 0;
}
