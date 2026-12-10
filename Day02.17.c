#include <stdio.h>
int main()
{
    int a, b, c;

    printf("Enter three angles: ");
    scanf("%d%d%d", &a, &b, &c);

    if(a > 0 && b > 0 && c > 0 && a + b + c == 180)
    {
        if(a == b && b == c)
            printf("Equilateral Triangle");
        else if(a == b || b == c || a == c)
            printf("Isosceles Triangle");
        else
            printf("Scalene Triangle");
    }
    else
        printf("Invalid Triangle");

    return 0;
}
