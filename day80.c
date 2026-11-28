/*Q134: Define an enum with SUCCESS, FAILURE, and TIMEOUT, and print messages accordingly.

Input 1:
FAILURE
Output 1:
Operation failed

*/

#include <stdio.h>

int main()
{
    enum Status{SUCCESS,FAILURE,TIMEOUT}; int s; scanf("%d",&s); switch(s){case SUCCESS:printf("Operation successful");break;case FAILURE:printf("Operation failed");break;case TIMEOUT:printf("Operation timed out");break;default:printf("Invalid");}

    return 0;
}
