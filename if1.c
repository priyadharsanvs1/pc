#include<stdio.h>
int main(){
int a;

printf("enter the number");
scanf("%d",&a);
if (a > 0){
    printf("the number is positive\n");
}
else{
    printf("this is negative\n");
}

if( a<99 &&a >=999){
    printf("this is in three digit number \n");

}else{
printf("it is not a three digit number \n ");
}

if(a % 11==0 && a% 32 == 0){
    printf("this number is divisble by 11 and 32");
}
else{
    printf("the number is not divisible by 11 and  32");
}

}
