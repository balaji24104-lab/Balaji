#include <stdio.h>

int main()
{
    float l, b, r;
    float area, perimeter;
    float circleArea, circumference;

    printf("Enter length and breadth: ");
    scanf("%f%f", &l, &b);

    printf("Enter circle radius: ");
    scanf("%f", &r);

    area = l * b;
    perimeter = 2 * (l + b);

    circleArea = 3.14 * r * r;
    circumference = 2 * 3.14 * r;

    printf("Rectangle Area = %.2f\n", area);
    printf("Rectangle Perimeter = %.2f\n", perimeter);
    printf("Circle Area = %.2f\n", circleArea);
    printf("Circle Circumference = %.2f\n", circumference);

    return 0;
}
