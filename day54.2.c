/*Q108: Print product of array except self for every element.

*/

#include <stdio.h>

int main()
{
    int n, a[100], i, j, product;
    scanf("%d", &n);
    for(i=0;i<n;i++)scanf("%d", &a[i]);
    for(i=0;i<n;i++)
    {
        product=1;
        for(j=0;j<n;j++)if(i!=j)product*=a[j];
        printf("%d", product);
        if(i<n-1)printf(" ");
    }
    return 0;
}
