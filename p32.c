#include <stdio.h>

int sum(int a, int b);

void main()
{
    int a, b, c;

    printf("Enter the value of a and b\n");
    scanf("%d%d", &a, &b);

    c = sum(a, b);

    printf("Sum of two numbers = %d\n", c);
}

int sum(int a, int b)
{
    int c;

    c = a + b;

    return c;
}