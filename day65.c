/*Q119: Write a program to take an integer array as input. Only one element will be repeated. Print the repeated element.

Input 1:
n and array elements
Output 1:
repeated element

*/

#include <stdio.h>

int main()
{
    int n,i,j; int a[100]; scanf("%d",&n); for(i=0;i<n;i++) scanf("%d",&a[i]);
    for(i=0;i<n;i++) for(j=i+1;j<n;j++) if(a[i]==a[j]){printf("%d",a[i]); return 0;}

    return 0;
}
