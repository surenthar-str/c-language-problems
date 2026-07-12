#include <stdio.h>
#include <conio.h>

void main(){

int n;
clrscr();
printf("Enter the number:");
scanf("%d",&n);
if(n>0){
printf("%d is the positive number",n);
}
else if(n<0){
 printf("%d is the negative number",n);
}
else{
printf("The given number is zero");
}

getch();
}