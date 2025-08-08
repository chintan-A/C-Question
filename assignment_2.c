#include<stdio.h>
#include<conio.h>

main(){
    float hraPercent, daPercent, taPercent, baseSalary;
    float hraAmount, daAmount, taAmount, grossSalary;

    printf("Enter Base Salary");
    scanf("%f",&baseSalary);
    printf("Enter  HRA Percentage");
    scanf("%f",&hraPercent);
    printf("Enter DA Percentage");
    scanf("%f",&daPercent);
    printf("Enter TA Percentage");
    scanf("%f",&taPercent);

    hraPercent = (hraPercent/100) * baseSalary;
    daPercent = (daPercent/100) * baseSalary;
    taPercent = (taPercent/100) * baseSalary;

    grossSalary = baseSalary + hraAmount + daAmount + taAmount;
    printf("Gross SalaryL: %.2f\n", grossSalary);



    getch();
}