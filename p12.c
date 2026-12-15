#include <stdio.h>

void main()
{
    int marks;

    printf("enter marks: ");
    scanf("%d", &marks);

    if (marks > 90)
    {
        printf("distinction");
    }
    else if (marks > 80)
    {
        printf("First class");
    }
    else if (marks > 70)
    {
        printf("second class");
    }
    else if (marks > 60)
    {
        printf("third class");
    }
    else if (marks >= 50)
    {
        printf("Pass");
    }
    else
    {
        printf("fail");
    }
}