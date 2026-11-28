/*Q145: Return a structure containing top student's details from a function.

Input 1:
Student records
Output 1:
Top Student details

*/

#include <stdio.h>

struct Student { char name[50]; int roll; int marks; };
struct Student topper(struct Student s[], int n) { int top=0; for(int i=1;i<n;i++) if(s[i].marks>s[top].marks) top=i; return s[top]; }
int main()
{
    struct Student s[20],t; int n,i;
    scanf("%d",&n);
    for(i=0;i<n;i++) scanf("%49s%d%d",s[i].name,&s[i].roll,&s[i].marks);
    t=topper(s,n);
    printf("Top Student: %s | Roll: %d | Marks: %d",t.name,t.roll,t.marks);
    return 0;
}
