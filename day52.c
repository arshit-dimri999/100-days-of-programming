/*Q102: Write a Program to take a sorted array arr[] and an integer x as input, find the index (0-based) of the smallest element in arr[] that is greater than or equal to x and print it. This element is called the ceil of x. If such an element does not exist, print -1.

Input 1:
7
1 2 8 10 11 12 19
5
Output 1:
2

Input 2:
7
1 2 8 10 11 12 19
20
Output 2:
-1
*/

#include <stdio.h>

int main()
{
    int arr[100], n, x;
    int i, index = -1;

    scanf("%d", &n);

    for(i = 0; i < n; i++)
    {
        scanf("%d", &arr[i]);
    }

    scanf("%d", &x);

    for(i = 0; i < n; i++)
    {
        if(arr[i] >= x)
        {
            index = i;
            break;
        }
    }

    printf("%d", index);

    return 0;
}
