/*Q142: Store details of 5 students in an array of structures and print all.

Input 1:
Details of 5 students
Output 1:
List of all 5 students

*/

#include <stdio.h>

struct Student { char name[50]; int roll; int marks; };


int main()
{
    struct Student s[5]; int i; for(i=0;i<5;i++) scanf("%49s%d%d",s[i].name,&s[i].roll,&s[i].marks); for(i=0;i<5;i++) printf("Name: %s | Roll: %d | Marks: %d\n",s[i].name,s[i].roll,s[i].marks);

    return 0;
}
