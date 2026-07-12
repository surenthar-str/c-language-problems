#include <stdio.h>
#include <conio.h>

void main(){
int n=189;
clrscr();
if(n>0&&n<=200){
 printf("3");
}
else if(n>201 && n<=500){
 printf("4");
}
else if(n>501 && n<=1000){
 printf("8");
}
else{
printf("10");
}
     getch();
}