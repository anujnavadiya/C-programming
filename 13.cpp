#include <stdio.h>
int main()
{
    float a,b,c,d;
    printf("Enter Bytes");
    scanf("%f",&a);
    b = a/1024.0;
    printf("\n %f Bytes is %f Kilobytes",a,b);
    c = a/1048576.0;
    printf("\n %f Bytes is %f Megabytes",a,c);
    d = a/1073741824.0;
    printf("\n %f Bytes is %f Gigabytes",a,d);
}