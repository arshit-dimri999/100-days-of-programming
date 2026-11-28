/*Q130: Store multiple student records into a file using fprintf(), then read them using fscanf() and display each record.

Input 1:
student records
Output 1:
displayed student records

*/

#include <stdio.h>

int main()
{
    FILE *fp; char name[50]; int n,i,roll,marks; scanf("%d",&n); fp=fopen("students.txt","w"); for(i=0;i<n;i++){scanf("%49s%d%d",name,&roll,&marks);fprintf(fp,"%s %d %d\n",name,roll,marks);} fclose(fp); fp=fopen("students.txt","r"); while(fscanf(fp,"%49s%d%d",name,&roll,&marks)==3) printf("Name: %s | Roll: %d | Marks: %d\n",name,roll,marks); fclose(fp);

    return 0;
}
