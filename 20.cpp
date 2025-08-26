#include <stdio.h>
int main()
{
    float a,b,c;
    printf(" Enter height of the triangle : ");
    scanf("%f",&a);
    printf(" Enter base of the triangle : ");
    scanf("%f",&b);
    c = a*b/2.0;
    printf("\n Area of the triangle : %f",c);
}