/*Q111: Write a program to find the first negative integer in each subarray of size k. Print 0 if no negative exists.

Input 1:
n, array elements, k
Output 1:
first negative of each window

*/

#include <stdio.h>

int main()
{
    int n,k,i,j,found; int a[100]; scanf("%d",&n); for(i=0;i<n;i++) scanf("%d",&a[i]); scanf("%d",&k);
    for(i=0;i<=n-k;i++)
    {
        found=0;
        for(j=i;j<i+k;j++) if(a[j]<0){ printf("%d ",a[j]); found=1; break; }
        if(found==0) printf("0 ");
    }

    return 0;
}
