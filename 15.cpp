#include <stdio.h>
int main()
{
     float a,b;
     printf("\nEnter Fahrenheit : ");
     scanf("%f",&a);
     b =  (a-32)*5/9.0;
     printf("\n %f Fahrenheit is %f Celcius",a,b);
}
