#include<stdio.h>

int main()
{
    int a;
    printf("enter the numebr ");
    scanf("%d",&a);
if(a>0)
{//we can remove these bracket if there is only one statement in the code
    printf("positive");
}
else(a<=0)
{// same in else(we can remove these bracket if there is only one statement in the code}
    printf("non positive");
}
return 0;
}