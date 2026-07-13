#include <stdio.h>

int main() {
    int a;

    printf("Enter three numbers: ");
    scanf("%d",&a);

(a%5==0 &&a % 7 ==0) ? printf("it is divisible by both 3 and 7");
(a % 5 ==0) ?  printf("it is divisible by 3 ");
(a % 7 ==0) ?  printf("it is divisible by 7");

    return 0;
}
