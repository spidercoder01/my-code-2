#include<stdio.h>
void swap(int*a,int*b);
void main()
{
    int num1,num2;
    printf("enter value of num1,num2");
    scanf("\n%d\n%d",&num1,&num2);
    printf("before swap\na=%d\nb=%d",num1,num2);
    swap(&num1,&num2);
    printf("after swap\na=%d\nb=%d",num1,num2);
    }
    void swap(int*a,int*b)
    {
        int temp=*a;
        *a=*b;
        *b=temp;
    }