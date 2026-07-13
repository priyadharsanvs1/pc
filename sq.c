#include<stdio.h>
#include<math.h>
int main(){
int n,i=1;
printf("enter the n");
scanf("%d",&n);
pw:
    printf("%d ^ %d = %.0f \n",n,i,pow(n,i));
    i++;
  if(i<=n)
  {

      goto pw;
  }

}
