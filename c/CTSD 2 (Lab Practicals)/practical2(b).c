#include<stdio.h>
#define PI 3.14
#define AREA
#define AREA_2
#define default
void main()
{
    float r;
    printf("Enter the value of r: \n");
    scanf("%f", &r);
    #ifdef AREA
        printf("Area of circle is: %f\n", PI*r*r);
    #endif
    #ifdef AREA_2
        printf("Circumference of the circle is: %f\n", 2*PI*r);
    #endif
    #ifdef AREA_3
        printf("3rd Definition\n");
    #endif
    #ifdef default
        printf("No more definations\n Thanks!");
    #endif
}