/*Q129: Read integers from numbers.txt, compute their sum and average, and print both.

Input 1:
numbers.txt
Output 1:
Sum and Average

*/

#include <stdio.h>

int main()
{
    FILE *fp=fopen("numbers.txt","r"); int x,count=0,sum=0; if(fp==NULL){printf("File not found");return 0;} while(fscanf(fp,"%d",&x)==1){sum+=x;count++;} fclose(fp);printf("Sum = %d\nAverage = %.2f",sum,count?(float)sum/count:0);

    return 0;
}
