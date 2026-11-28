/*Q99: Change the date format from dd/04/yyyy to dd-Apr-yyyy.

*/

#include <stdio.h>

int main()
{
    int d, m, y;
    scanf("%d/%d/%d", &d, &m, &y);
    char *mon[]=
    {
        "Jan", "Feb", "Mar", "Apr", "May", "Jun", "Jul", "Aug", "Sep", "Oct", "Nov", "Dec"
    }
    ;
    printf("%02d-%s-%d", d, mon[m-1], y);
    return 0;
}
