/*Q110: Write a program to take an integer array arr and an integer k as inputs. Find the maximum element in each subarray of size k.

Input 1:
n, array elements, k
Output 1:
maximum elements of each window

*/

#include <stdio.h>

int main()
{
    int n,k,i,j,max; int a[100]; scanf("%d",&n); for(i=0;i<n;i++) scanf("%d",&a[i]); scanf("%d",&k);
    for(i=0;i<=n-k;i++)
    {
        max=a[i];
        for(j=i+1;j<i+k;j++) if(a[j]>max) max=a[j];
        printf("%d ",max);
    }

    return 0;
}
