/*Q104: Write a Program to take a positive integer n as input, and find the pivot integer x such that the sum of all elements between 1 and x inclusively equals the sum of all elements between x and n inclusively. Print the pivot integer x. If no such integer exists, print -1.

Input 1:
8
Output 1:
6

Input 2:
1
Output 2:
1

Input 3:
4
Output 3:
-1
*/

#include <stdio.h>

int main()
{
    int n, x, i;
    int leftSum, rightSum, pivot = -1;

    scanf("%d", &n);

    for(x = 1; x <= n; x++)
    {
        leftSum = 0;
        rightSum = 0;

        for(i = 1; i <= x; i++)
        {
            leftSum = leftSum + i;
        }

        for(i = x; i <= n; i++)
        {
            rightSum = rightSum + i;
        }

        if(leftSum == rightSum)
        {
            pivot = x;
            break;
        }
    }

    printf("%d", pivot);

    return 0;
}
