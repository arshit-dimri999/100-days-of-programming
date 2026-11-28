/*Q122: Write a C program that opens info.txt and reads its contents using fgets() until EOF.

Input 1:
File: info.txt
Output 1:
Displays file contents

*/

#include <stdio.h>

int main()
{
    FILE *fp; char line[200]; fp=fopen("info.txt","r"); if(fp==NULL){printf("File not found");return 0;} while(fgets(line,200,fp)!=NULL) printf("%s",line); fclose(fp);

    return 0;
}
