/*Q141: Define a structure Student with name, roll_no, and marks, then read and print one student's data.

Input 1:
Asha 101 90
Output 1:
Name: Asha | Roll: 101 | Marks: 90

*/

#include <stdio.h>

struct Student { char name[50]; int roll; int marks; };


int main()
{
    struct Student s; scanf("%49s%d%d",s.name,&s.roll,&s.marks); printf("Name: %s | Roll: %d | Marks: %d",s.name,s.roll,s.marks);

    return 0;
}
