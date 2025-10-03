#include<stdio.h>
#include<stdlib.h>
int main()
{
 int x,r,l;
 float a,c;
 printf("\n1. area of circle");
 printf("\n2.  circumference of circle");
 scanf("%d",&x);
 switch(x)
 {
 case 1:
   printf("enter radius of a circle");
   scanf("%d",&r);
   a= 3.14 * r * r;
   printf("area of circle is %f",a);
   break;
case 2:
    printf("enter the radius");
    scanf("%d",&l);
    c= 2 * 3.14 * l;
    printf(" circumference of circle is %f",c);
    break;


deafult:
 printf("Invalid choice.\n");
 }

return 0;

}
