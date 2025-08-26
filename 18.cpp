#include <stdio.h>
int main()
{
    float a,b,c,d;
    printf(" Enter Lenght of Recatangle : ");
    scanf("%f", &a);
    printf(" Enter Breadth of Recatangle : ");
    scanf("%f", &b);
    c = a*b;
    d = (a+b)*4.0;
    printf("\n Area of Rectangle : %f", c);
    printf("\n Perimeter of Recatangle :%f", d);
}