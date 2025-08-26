#include <stdio.h>
int main()
{
    float a,b,c;
    printf(" Enter a : ");
    scanf("%f",&a);
    printf(" Enter b : ");
    scanf("%f",&b);
    c = a;
    a = b;
    b = c;
    printf(" a = %f",a);
    printf(" b = %f",b);
}