/*Q76: Check if a matrix is symmetric.

*/

#include <stdio.h>

int main()
{
    int r, c, a[20][20], i, j, sym=1;
    scanf("%d%d", &r, &c);
    for(i=0;i<r;i++)for(j=0;j<c;j++)scanf("%d", &a[i][j]);
    if(r!=c)sym=0;
    else for(i=0;i<r;i++)for(j=0;j<c;j++)if(a[i][j]!=a[j][i])sym=0;
    printf(sym?"True":"False");
    return 0;
}
