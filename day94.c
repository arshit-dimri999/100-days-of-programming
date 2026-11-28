/*Q148: Take two structs as input and check if they are identical.

Input 1:
Two student records
Output 1:
Same or Different

*/

#include <stdio.h>
#include <string.h>

struct Student { char name[50]; int roll; int marks; };
int main()
{
    struct Student a,b;
    scanf("%49s%d%d",a.name,&a.roll,&a.marks); scanf("%49s%d%d",b.name,&b.roll,&b.marks);
    if(strcmp(a.name,b.name)==0 && a.roll==b.roll && a.marks==b.marks) printf("Same"); else printf("Different");
    return 0;
}
