#include <stdio.h>

int main() {
    int i;
    int j;
    int n;

    printf("enter the number");
    scanf("%d ",&n);
    for(i = 0; i <= n;i++)
    {
      for(j=0;j<=n;j++)
        {
            if(j<=i)
        printf("*");
        }
printf("\n");
    }
}

