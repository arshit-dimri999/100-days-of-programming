/*Q146: Create Employee structure with nested Date structure for joining date and print details.

Input 1:
Raj 11 12 05 2020
Output 1:
Name: Raj | ID: 11 | Joining Date: 12/05/2020

*/

#include <stdio.h>

struct Date { int day,month,year; };
struct Employee { char name[50]; int id; struct Date joining; };
int main()
{
    struct Employee e;
    scanf("%49s%d%d%d%d",e.name,&e.id,&e.joining.day,&e.joining.month,&e.joining.year);
    printf("Name: %s | ID: %d | Joining Date: %02d/%02d/%d",e.name,e.id,e.joining.day,e.joining.month,e.joining.year);
    return 0;
}
