#include <stdio.h>
#include <conio.h>

void main(){

int a = 10;
printf("Post increment: %d\n",a++);//it will increment after print 10, then a=11
printf("Pre increment: %d",++a);//it will increment before print. 12
printf("Post decrement: %d",a--);//it will decrement after print 12, then a=11
printf("\nPre increment: %d",--a);//it will decrement before print. a=10
getch();
}
