/*Q124: Take source and destination filenames and copy all content using fgetc() and fputc().

Input 1:
source.txt destination.txt
Output 1:
File copied successfully

*/

#include <stdio.h>

int main()
{
    FILE *src,*dest; char s[100],d[100]; int ch; scanf("%99s%99s",s,d); src=fopen(s,"r"); if(src==NULL){printf("Source file not found");return 0;} dest=fopen(d,"w"); while((ch=fgetc(src))!=EOF) fputc(ch,dest); fclose(src);fclose(dest);printf("File copied successfully to %s",d);

    return 0;
}
