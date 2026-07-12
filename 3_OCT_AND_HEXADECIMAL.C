#include <stdio.h>
#include <conio.h>

void main(){

int x = 10;
int y = 010;  //number leading with zero means its octal
int z = 0x10; //numbet leading with 0x means its hexadecimal

printf("%d\t%d\t%d",x,y,z);
getch();
}