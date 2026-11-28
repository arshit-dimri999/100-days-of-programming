/*Q127: Read text from input.txt, convert lowercase letters to uppercase, and write the result to output.txt.

Input 1:
input.txt
Output 1:
uppercase text in output.txt

*/

#include <stdio.h>

int main()
{
    FILE *in,*out; int ch; in=fopen("input.txt","r"); if(in==NULL){printf("input.txt not found");return 0;} out=fopen("output.txt","w"); while((ch=fgetc(in))!=EOF){if(ch>='a'&&ch<='z') ch-=32;fputc(ch,out);} fclose(in);fclose(out);printf("Converted text written to output.txt");

    return 0;
}
