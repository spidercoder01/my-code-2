#include<stdio.h>
void main(int a, int b)
void main()
{
    int num1,num2;
    print("enter the value of num1 & num2");
    scanf("%d\n%d",&num1,&num2);
    printf("value before sswap\nx=%d\ny=%d",num1,num2);
    swap(num1,num2);
}
void swap(int x, int y)
{
    int temp=x;
    x=y;
    y=temp;
    print("values after swap \nx=%d\ny=%d",x,y);
}
