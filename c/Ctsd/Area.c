#include<stdio.h>
#include<conio.h>
int top=-1;
 float circle(int r)
  { float x,y;
    x=r;
    y=3.14*r*r;
    return y;
}
    int square(int a)
   { int x,y;    
    x=a;
    y=a*a;
}
    int rectangle(int l, int b)
    {int x,y,z;
    x=l;
    y=b;
    z=l*b;
}
    float triangle(int b, int h)
    {int x,y,z;
    x=b;
    y=h;
    z=0.5*b*h;
}
void main()
{
    int area,l,b,h,a,r;
    float p,i,j,k;
    printf("Hello, this is an area calculator.\nWhich of the below figures you want their area to be calcuated?\n 1. Area of circle\n 2. Area of square\n 3. Area of rectangle\n 4. Area of triangle\n");
    scanf("%d",&area);
    if(area==1)
    {
        printf("Enter the radius of your circle\n");
        scanf("%d",&r);
        p = circle(r);
        printf("The area is %f", p);
    }
    else if(area==2)
    {printf("Enter the length of the side of the square\n");
    scanf("%d",&a);
    i = square(a);
    printf("The area is %f", i);
    }
    else if(area==3)
    {printf("Enter the length of the rectangle\n");
    scanf("%d",&l);
    printf("Enter the breadth of the rectangle");
    scanf("%d", &b);
    j = rectangle(l,b);
    printf("The area is %f", j);
    }
    else
    {
     printf("Enter the base of the triangle\n");
    scanf("%d",&b);
    printf("Enter the height of the triangle\n");
    scanf("%d", &h);
    k = triangle(b,h);
    printf("The area is %f", k);
    }
}