#include<stdio.h>

main()
{
    char ch;
    int marks;
    printf("Enter the marks :- ");
    scanf("%d",&marks);
    ch = (marks>=0 && marks<=100) ? (marks<=100 && marks>=90 ? 'A' : (marks<=89 && marks>=70 ? 'B' : (marks<=69 && marks>=50 ? 'C' : (marks<=49 && marks>=33 ? 'D' : (marks<=32 && marks>=0 ? 'F' : printf("ERROR\n") ))))) : '?' ; 
    if(ch!='?')
        printf("Your Grade is %c.\n",ch);
    else
        printf("ERROR !!!\nPlease Enter Your Marks between 0 to 100\n");
        
    switch(ch) {
        case 'A' : printf("Excellent Work!!!\n");   
        break;
        case 'B' : printf("Well Done.\n");   
        break;
        case 'C' : printf("Good Job.\n");   
        break;
        case 'D' : printf("You Passed,You could do Better.\n");   
        break;
        case 'F' : printf("Sorry,You Failed.\n");   
        break;
        default : printf("ERROR !!!\nPlease Enter Your Marks between 0 to 100.\n");   
        break;
    }
        
    if(marks<=100 && marks>=90) { printf("You are eligible for next level.\n"); }
    else if(marks<=89 && marks>=70) { printf("You are eligible for next level.\n"); }
    else if(marks<=69 && marks>=50) { printf("You are eligible for next level.\n"); }
    else if(marks<=49 && marks>=33) { printf("You are eligible for next level.\n"); }
    else if(marks<=32 && marks>=0) { printf("Sorry,You Failed. Please Try Again Next Time.\n"); }
    else { printf("ERROR !!!\nPlease Enter Your Marks between 0 to 100\n"); }

    return 0;
}
    
    