#include <stdio.h>

void main()
{
    float weight, height, bmi;

    printf("enter the height in meters");
    scanf("%f", &height);

    printf("enter the weight in kg");
    scanf("%f", &weight);

    bmi = weight / (height * height);

    printf("bmi = %f\n", bmi);
}