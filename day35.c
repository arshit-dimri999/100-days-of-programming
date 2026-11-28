/*Q69: Find the second largest element in an array.

*/

#include <stdio.h>

int main()
{
    int n, a[100], i, largest=-2147483648, second=-2147483648;
    scanf("%d", &n);
    for(i=0;i<n;i++)
    {
        scanf("%d", &a[i]);
        if(a[i]>largest)
        {
            second=largest;
            largest=a[i];
        }
        else if(a[i]>second&&a[i]!=largest)second=a[i];
    }
    printf("%d", second);
    return 0;
}
