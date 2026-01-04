#include<stdio.h>
#include<conio.h>

void main(){
    char name[50];
    printf("Enter your name:%s",name);
    scanf("%s",&name);

    printf("Hello World\n");
    printf("This is %s",name);
    return 0;
}