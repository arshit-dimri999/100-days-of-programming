/*Q137: Create an enum for user roles (ADMIN, USER, GUEST) and display messages based on role.

Input 1:
GUEST
Output 1:
Welcome Guest!

*/

#include <stdio.h>

int main()
{
    enum Role{ADMIN,USER,GUEST}; int role; scanf("%d",&role); if(role==ADMIN) printf("Welcome Admin!"); else if(role==USER) printf("Welcome User!"); else if(role==GUEST) printf("Welcome Guest!"); else printf("Invalid role");

    return 0;
}
