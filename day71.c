/*Q125: Open an existing file in append mode and append a new line without overwriting existing content.

Input 1:
filename and text
Output 1:
File updated successfully with appended text.

*/

#include <stdio.h>

int main()
{
    FILE *fp; char filename[100],text[200]; scanf("%99s",filename); getchar(); fgets(text,200,stdin); fp=fopen(filename,"a"); if(fp==NULL){printf("Error opening file");return 0;} fprintf(fp,"\n%s",text); fclose(fp); printf("File updated successfully with appended text.");

    return 0;
}
