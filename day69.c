/*Q123: Read a text file and count the total number of characters, words, and lines.

Input 1:
Filename
Output 1:
Characters, Words, Lines

*/

#include <stdio.h>

int main()
{
    FILE *fp; char filename[100]; int ch,chars=0,words=0,lines=0,inWord=0; scanf("%99s",filename); fp=fopen(filename,"r"); if(fp==NULL){printf("File not found");return 0;} while((ch=fgetc(fp))!=EOF){chars++; if(ch=='\n') lines++; if(ch==' '||ch=='\n'||ch=='\t') inWord=0; else if(!inWord){words++;inWord=1;}} fclose(fp); if(chars>0) lines++; printf("Characters: %d\nWords: %d\nLines: %d",chars,words,lines);

    return 0;
}
