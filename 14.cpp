#include <stdio.h>
int main()
{
    float a,b;
    printf(" Enter Celsius : ");
    scanf("%f", &b);
    a = (b*9/5) + 32.0;
    printf("\n %f Celius is %f Fahrenheit",b,a);
}