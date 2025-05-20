#include<stdio.h>
typedef struct
{
    float real,imag;
}Complex;
Complex readComplex();
void writeComplex(Complex num);
Complex addComplex(Complex num1, Complex num2);
Complex multiplyComplex(Complex num1, Complex num2);

int main()
{
    Complex num1, num2, sum, product;
    printf("Enter the real and Imaginary parts of first Complex number: \n");
    num1=readComplex();
    printf("Enter the real and imaginary parts of second Complec number: \n");
    num2=readComplex();
    printf("\nThe first complex number is: \n");
    writeComplex(num1);
    printf("\nThe second complex number is: \n");
    writeComplex(num2);
    sum=addComplex(num1, num2);
    printf("The sum of th two complex number is: \n");
    writeComplex(sum);
    product=multiplyComplex(num1, num2);
    printf("The product of complex number is: \n");
    writeComplex(product);
    return 0;
}

Complex readComplex()
{
    Complex num;
    scanf("%f %f", &num.real, &num.imag);
    return num;
}

void writeComplex(Complex num)
{
    printf("%.2f + %.2fi\n", num.real, num.imag);
}

Complex addComplex(Complex num1, Complex num2)
{
    Complex sum;
    sum.real = num1.real + num2.real;
    sum.imag = num1.imag + num2.imag;
    return sum;
}

Complex multiplyComplex(Complex num1, Complex num2)
{
    Complex product;
    product.real = num1.real*num2.real - num1.imag*num2.imag;
    product.imag = num1.real*num2.imag + num1.imag*num2.real;
    return product;
}