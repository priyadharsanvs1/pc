/*#include<stdio.h>
int main(){
int n,a=1,i=1;
scanf("%d",&n);
mul:
    printf("%d * %d = %d\n",a,n,a*n);
        a++;


    if(a<=10)
        goto mul;



}
*/
#include <stdio.h>

int main() {
    int n, i = 1, sum = 0;

    printf("Enter the value of n: ");
    scanf("%d", &n);

start:
    if (i <= n) {
        sum = sum + (2 + i - 1);   // Generates odd numbers: 1, 3, 5, ...
        i++;
        goto start;
    }

    printf("Sum of first %d odd numbers = %d", n, sum);

    return 0;
}
