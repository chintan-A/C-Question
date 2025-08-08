#include<stdio.h>
#include<conio.h>

main(){
    float celsius, fahrenheit;
    printf("Enter temperature in Celsius");
    scanf("%f", &celsius);
    fahrenheit = (9.0/5.0 * celsius) + 32;
    printf("Enter temperature in fahrenheit:%.2f\n" , fahrenheit, celsius); 

    getch();
}