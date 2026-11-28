/*Q126: Ask the user for a filename. Check if it exists; if it does, display its content.

Input 1:
filename
Output 1:
file content or error message

*/

#include <stdio.h>

int main()
{
    FILE *fp; char filename[100],line[200]; scanf("%99s",filename); fp=fopen(filename,"r"); if(fp==NULL){printf("Error: File does not exist!");return 0;} printf("File opened successfully.\n"); while(fgets(line,200,fp)) printf("%s",line); fclose(fp);

    return 0;
}
