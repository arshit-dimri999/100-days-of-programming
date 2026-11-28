/*Q67: Insert an element in an array at a given position.

*/

#include <stdio.h>

int main()
{
    int n, a[101], pos, x, i;
    scanf("%d", &n);
    for(i=0;i<n;i++)scanf("%d", &a[i]);
    scanf("%d%d", &pos, &x);
    for(i=n;i>pos;i--)a[i]=a[i-1];
    a[pos]=x;
    n++;
    for(i=0;i<n;i++)printf("%d ", a[i]);
    return 0;
}
