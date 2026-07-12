#include <stdio.h>
#include <conio.h>

void main(){

int n;
clrscr();
printf("Enter the number:");
scanf("%d",&n);
printf(n%5==0?"Divisible by 5":n%7==0?"divisible by 7":"Divisible by none");

getch();
}