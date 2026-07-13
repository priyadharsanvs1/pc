#include<stdio.h>
int main(){
int n;
int i=1;
int sum=1;
scanf("%d",&n);
bak:
    sum=sum+i;
    i++;Ś
    if (i<=n )
      goto bak;
       printf("%d",sum);
}
