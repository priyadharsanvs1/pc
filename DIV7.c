#include<stdio.h>
int main(){
    int a;
scanf("%d",&a);
a=a%7;
switch (a){
case 0 :
    printf("it is divisible by 7");
    break;
default:
    printf("it is not");
}
}
