#include<stdio.h>
#include<conio.h>
void main()
{
int a=10,b=20;
clrscr();
printf("Bitwise AND: %d\n",a&b);
printf("Bitwise OR: %d\n",a|b);
printf("Bitwise NOT: %d\n",~a);
printf("Bitwise EX-OR: %d\n",a^b);
printf("Left Shift of a by 2: %d\n",a<<2);
printf("Right Shift of a by 2:%d\n",a>>2);
getch();
}