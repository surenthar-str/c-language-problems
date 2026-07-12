#include<stdio.h>
#include<conio.h>

void main(){

int a,b,c,result;
printf("Enter 3 numbers:");
scanf("%d%d%d",&a,&b,&c);
result = a>b&&a>c?a:b>a&&b>c?b:c;
printf("\n%d",result);

getch();
}