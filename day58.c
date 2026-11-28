/*Q112: Write a program to find the maximum sum of any contiguous subarray using Kadane's algorithm.

Input 1:
n and array elements
Output 1:
maximum sum

*/

#include <stdio.h>

int main()
{
    int n,i,current,maxSum; int a[100]; scanf("%d",&n); for(i=0;i<n;i++) scanf("%d",&a[i]);
    current=maxSum=a[0];
    for(i=1;i<n;i++)
    {
        if(current+a[i]>a[i]) current=current+a[i]; else current=a[i];
        if(current>maxSum) maxSum=current;
    }
    printf("%d",maxSum);

    return 0;
}
