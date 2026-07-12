#include <stdio.h>
#include <conio.h>

void main(){
int r;
float c,p=3.14f;
clrscr();

printf("Enter the radius of the Circle:");
scanf("%d",&r);
c= 2*p*r;
printf("\nThe Circumference of the Circle is:%f",c);
getch();
}