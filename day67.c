/*Q121: Write a C program that creates info.txt in write mode, takes the user's name and age, and writes them using fprintf().

Input 1:
Rahul 23
Output 1:
File created successfully! Data written to info.txt

*/

#include <stdio.h>

int main()
{
    FILE *fp; char name[50]; int age; scanf("%49s",name); scanf("%d",&age); fp=fopen("info.txt","w"); if(fp==NULL){printf("Error creating file");return 0;} fprintf(fp,"Name: %s\nAge: %d",name,age); fclose(fp); printf("File created successfully! Data written to info.txt");

    return 0;
}
