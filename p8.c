#include <stdio.h>

void main()
{
    char upper, lower;

    printf("enter the character in uppercase");
    scanf("%c", &upper);

    lower = upper + 32;

    printf("the character in lowercase is=%c\n", lower);
}