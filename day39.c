/*Q77: Check if the elements on the diagonal of a matrix are distinct.

*/

#include <stdio.h>

int main()
{
    int r, c, a[20][20], i, j, ok=1;
    scanf("%d%d", &r, &c);
    for(i=0;i<r;i++)for(j=0;j<c;j++)scanf("%d", &a[i][j]);
    for(i=0;i<r&&i<c;i++)for(j=i+1;j<r&&j<c;j++)if(a[i][i]==a[j][j])ok=0;
    printf(ok?"True":"False");
    return 0;
}
