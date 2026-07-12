#include <stdio.h>
#include <conio.h>

void main(){

int a=10;
int b=5;

printf("a=10 and b=5");
printf("\nAND operator(1 && 0 = False): %d", a<b && a>b);
printf("\nOR operator(1 || 0 = True): %d", a<b && a>b);
printf("\nNOT operator(1->0 0->1): %d", !(a>b));

getch();

}