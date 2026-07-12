#include <stdio.h>
#include <conio.h>

void main(){
char a = '(';
char b = ')';
char c=a+b;
char z = a<<1;
printf("a = %c, ASCII=%d",a,a);
printf("\nb = %c, ASCII=%d",b,b);
printf("\nc=%c, ASCII=%d",c,c);
printf("\nz=%d",z);

getch();
}