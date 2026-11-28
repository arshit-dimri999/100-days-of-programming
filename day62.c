/*Q116: Write a program to find two distinct indices whose array values add up to a target.

Input 1:
n, array elements, target
Output 1:
two indices or -1 -1

*/

#include <stdio.h>

int main()
{
    int n,target,i,j,found=0; int a[100]; scanf("%d",&n); for(i=0;i<n;i++) scanf("%d",&a[i]); scanf("%d",&target);
    for(i=0;i<n;i++) for(j=i+1;j<n;j++) if(a[i]+a[j]==target){printf("%d %d",i,j);found=1;goto end;}
    end: if(!found) printf("-1 -1");

    return 0;
}
