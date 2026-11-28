/*Q106: Find the next greater element for every array element using nested loops.

*/

#include <stdio.h>

int main()
{
    int n, a[100], i, j, next;
    scanf("%d", &n);
    for(i=0;i<n;i++)scanf("%d", &a[i]);
    for(i=0;i<n;i++)
    {
        next=-1;
        for(j=i+1;j<n;j++)if(a[j]>a[i])
        {
            next=a[j];
            break;
        }
        printf("%d", next);
        if(i<n-1)printf(", ");
    }
    return 0;
}
