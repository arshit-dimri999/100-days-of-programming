/*Q113: Write a program to find the kth smallest element in an integer array.

Input 1:
n, array elements, k
Output 1:
kth smallest element

*/

#include <stdio.h>

int main()
{
    int n,k,i,j,temp; int a[100]; scanf("%d",&n); for(i=0;i<n;i++) scanf("%d",&a[i]); scanf("%d",&k);
    for(i=0;i<n-1;i++) for(j=i+1;j<n;j++) if(a[i]>a[j]){temp=a[i];a[i]=a[j];a[j]=temp;}
    printf("%d",a[k-1]);

    return 0;
}
