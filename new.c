#include<stdio.h>
int main(){

    printf("1.area of Square :\n");
    printf("2.area of circle :\n");
    printf("3.area of traingle :\n");
    printf("4.area of rectangle:\n");

     char ch;
     printf("Enter you choice :");
     scanf("%c",&ch);
    switch(ch){
                case '1':
                    int a;
                    printf("Enter the square :");
                    scanf("%d",&a);
                  ch=a*a;
                  printf("square is :%d",ch);
                 break;
                  case '2':
                    int r;
                     printf("Enter the circle :");
                    scanf("%d",&r);
                  ch=3.14*r*r;
                  printf("circle is :%d",ch);
                 break;
                case '3':
                    int b,h;
                     printf("Enter the breath :");
                    scanf("%d",&b);
                     printf("Enter the height :");
                    scanf("%d",&h);
                  ch=0.5*b*h;
                  printf("traingle is :%d",ch);
                 break;
                case '4':
                     int h1,b1;
                      printf("Enter the breath :");
                    scanf("%d",&h1);
                     printf("Enter the length :");
                    scanf("%d",&b1);
                    ch=h1*b1;
                  printf("rectangle is :%d",ch);
                 break;

                default:
                    printf("Enter the valid choice !");

}
}
