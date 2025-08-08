#include<stdio.h>
#include <conio.h>

main() 
{
    int firstAngle, secondAngle, thirdAngle;

    printf("Enter first angle: ");
    scanf("%d", &firstAngle);
    
    printf("Enter second angle: ");
    scanf("%d", &secondAngle);
    
    thirdAngle = 180 - (firstAngle + secondAngle);
    printf("The third angle is:%d \n", thirdAngle);

    
    getch();
}
