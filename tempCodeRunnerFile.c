#include <stdio.h>
#include <stdlib.h>

int main() {
    int x, r, l; 
    float a, c;
    while(1)
    {
    printf("\n1. Area of circle");
    printf("\n2. Circumference of circle \n");

    scanf("%d", &x);  

    switch(x) {
        case 1:
            printf("Enter radius of a circle: ");
            scanf("%d", &r); 
            a = 3.14 * r * r;
            printf("Area of the circle: %f\n", a);
            break;

        case 2:
            printf("Enter the radius: ");
            scanf("%d", &l);  
            c = 2 * 3.14 * l;
            printf("Circumference of the circle: %f\n", c);
            break;

        default:
            printf("Invalid choice.\n"); 
    }//end of switch
} //end of while

}
