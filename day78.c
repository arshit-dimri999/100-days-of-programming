/*Q132: Define an enum for traffic lights (RED, YELLOW, GREEN) and print Stop, Wait, or Go based on its value.

Input 1:
GREEN
Output 1:
Go

*/

#include <stdio.h>

int main()
{
    enum Light{RED,YELLOW,GREEN}; int choice; printf("0-RED 1-YELLOW 2-GREEN: "); scanf("%d",&choice); switch(choice){case RED:printf("Stop");break;case YELLOW:printf("Wait");break;case GREEN:printf("Go");break;default:printf("Invalid");}

    return 0;
}
