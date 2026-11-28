/*Q135: Assign explicit enum values starting from 10 and print them.

Input 1:
No input
Output 1:
A=10 B=11 C=12

*/

#include <stdio.h>

int main()
{
    enum Value{A=10,B,C}; printf("A=%d\nB=%d\nC=%d",A,B,C);

    return 0;
}
