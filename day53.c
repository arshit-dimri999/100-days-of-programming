/*Q103: Write a Program to take an array of integers as input, calculate the pivot index of this array. The pivot index is the index where the sum of all the numbers strictly to the left is equal to the sum of all the numbers strictly to the right. Print the leftmost pivot index. If no such index exists, print -1.

Input 1:
6
1 7 3 6 5 6
Output 1:
3

Input 2:
3
1 2 3
Output 2:
-1
*/

#include <stdio.h>

int main()
{
    int nums[100], n;
    int i, j, leftSum, rightSum, pivot = -1;

    scanf("%d", &n);

    for(i = 0; i < n; i++)
    {
        scanf("%d", &nums[i]);
    }

    for(i = 0; i < n; i++)
    {
        leftSum = 0;
        rightSum = 0;

        for(j = 0; j < i; j++)
        {
            leftSum = leftSum + nums[j];
        }

        for(j = i + 1; j < n; j++)
        {
            rightSum = rightSum + nums[j];
        }

        if(leftSum == rightSum)
        {
            pivot = i;
            break;
        }
    }

    printf("%d", pivot);

    return 0;
}
