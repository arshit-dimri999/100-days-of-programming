/*Q143: Find and print the student with the highest marks.

Input 1:
3 students
Output 1:
Topper details

*/

#include <stdio.h>

struct Student { char name[50]; int roll; int marks; };


int main()
{
    struct Student s[20]; int n,i,top=0; scanf("%d",&n); for(i=0;i<n;i++) scanf("%49s%d%d",s[i].name,&s[i].roll,&s[i].marks); for(i=1;i<n;i++) if(s[i].marks>s[top].marks) top=i; printf("Topper: %s (Marks: %d)",s[top].name,s[top].marks);

    return 0;
}
