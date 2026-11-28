/*Q150: Use pointer to struct to modify and display data using -> operator.

Input 1:
John 106 91
Output 1:
Modified Data: Name: John | Roll: 106 | Marks: 91

*/

#include <stdio.h>

struct Student { char name[50]; int roll; int marks; };
int main()
{
    struct Student s; struct Student *p=&s;
    scanf("%49s%d%d",p->name,&p->roll,&p->marks);
    printf("Modified Data: Name: %s | Roll: %d | Marks: %d",p->name,p->roll,p->marks);
    return 0;
}
