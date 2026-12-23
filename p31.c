#include <stdio.h>

float area(float r);  // function declaration

void main()
{
    float r, x;

    printf("Enter the radius\n");
    scanf("%f", &r);

    x = area(r);  // function call

    printf("Area of circle = %f\n", x);
}

float area(float r)  // function definition
{
    float x;

    x = 3.14 * r * r;

    return x;
}