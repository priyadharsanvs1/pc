#include<stdio.h>
#include<ctype.h>
int main(){
char a;
printf("enter the char");
scanf("%d",&a);
if(isupper(a)){
    printf("it is upper");

}else
{

    printf("it is lower");
}
if(isalpha(a)){
    printf("it is alpha");

}else
{

    printf("it is not an alphal");

}
if(isalpha(a)){
    printf("it is alpha");

}else if(isdigit(a))
{

    printf("it is digit");
}
else{
    printf("special character");
}
}
