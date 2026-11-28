/*Q133: Create an enum for months and print how many days each month has.

Input 1:
FEB
Output 1:
28 or 29 days

*/

#include <stdio.h>

int main()
{
    enum Month{JAN=1,FEB,MAR,APR,MAY,JUN,JUL,AUG,SEP,OCT,NOV,DEC}; int m; scanf("%d",&m); if(m==FEB) printf("28 or 29 days"); else if(m==APR||m==JUN||m==SEP||m==NOV) printf("30 days"); else if(m>=JAN&&m<=DEC) printf("31 days"); else printf("Invalid month");

    return 0;
}
