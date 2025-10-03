#include<stdio.h>
int main(){
    int n;
    printf("enter the value of n \n");
    scanf("%d",&n);

    int i; // Declare i before using it
    for(i=0;i<n;i++)
    {
        int j; // Declare j before using it
        for(j=0;j<i+1;j++)
    {
        printf("*");
    }
    printf("\n");
    }
    
    return 0;

}
