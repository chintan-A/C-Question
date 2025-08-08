#include<stdio.h>
#include<conio.h>
int main() {
    int i=15,n;
    printf("Enter any Number :- ");
    scanf("%d",&n);
    do{
        if(i%3==0) {
            printf("%d ",i);
        }
        i--;
    }while(i>=n); 
    getch();
}