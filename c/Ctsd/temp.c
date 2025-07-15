#include<stdio.h>
float fahrenheit(float a);
void main()
{
    float c,f;
    printf("Enter the temperature in Celsius\n");
    scanf("%f", &c);
    f = fahrenheit(c);
    printf("Celsius in fahrenheit is %f\n", f);
}
float fahrenheit(float a)
{
    float temp;
    temp= (9*a)/5 +32;
    return temp;
}