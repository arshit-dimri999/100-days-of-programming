/*Q131: Create an enumeration for days (SUNDAY to SATURDAY) and print each day with its integer value.

Input 1:
No input
Output 1:
SUNDAY = 0 ... SATURDAY = 6

*/

#include <stdio.h>

int main()
{
    enum Day{SUNDAY,MONDAY,TUESDAY,WEDNESDAY,THURSDAY,FRIDAY,SATURDAY}; char *name[]={"SUNDAY","MONDAY","TUESDAY","WEDNESDAY","THURSDAY","FRIDAY","SATURDAY"}; for(int i=SUNDAY;i<=SATURDAY;i++) printf("%s = %d\n",name[i],i);

    return 0;
}
