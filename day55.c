/*Q109: Write a program to take an integer array arr and an integer k as inputs. Print the maximum sum of all the subarrays of size k.

Input 1:
n, array elements, k
Output 1:
maximum subarray sum

*/

#include <stdio.h>

int main()
{
    int n, k, i, j, sum, maxSum; int a[100];
    printf("Enter size: "); scanf("%d", &n);
    for(i=0;i<n;i++) scanf("%d", &a[i]);
    printf("Enter k: "); scanf("%d", &k);
    maxSum = -2147483647;
    for(i=0;i<=n-k;i++)
    {
        sum=0;
        for(j=i;j<i+k;j++) sum += a[j];
        if(sum>maxSum) maxSum=sum;
    }
    printf("%d", maxSum);

    return 0;
}
