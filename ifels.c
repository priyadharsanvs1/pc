#include<stdio.h>
int main(){
int a;
printf("enter the eb reading:");
scanf("%d",&a);
if(a<200){

        printf("%d",a*3);

}
else if(a>200 && a<=500){
        a=a-200;
        a=a*4;
        a=a+600;
    printf("%d",a);
}
else if(a>500 && a<=1000){
        a=a-500;
        a=a*8;
        a=a+1800;
    printf("%d",a);
}
else if(a<1000){
        a=a-1000;
        a=a*10;
        a=a+5800;
    printf("%d",a);
}
}
