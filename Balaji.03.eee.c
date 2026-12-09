#include <stdio.h>

int main()
{
    float p1, p2, p3, total;
    int q1, q2, q3;

    printf("Enter product 1 price and quantity: ");
    scanf("%f%d", &p1, &q1);

    printf("Enter product 2 price and quantity: ");
    scanf("%f%d", &p2, &q2);

    printf("Enter product 3 price and quantity: ");
    scanf("%f%d", &p3, &q3);

    total = (p1*q1) + (p2*q2) + (p3*q3);

    printf("Total Bill = %.2f\n", total);

    return 0;
}
