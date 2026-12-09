#include <stdio.h>

int main()
{
    int n, a, b, c;
    int h, t, u, sum;

    printf("Enter a three-digit number: ");
    scanf("%d", &n);

    a = n / 100;
    b = (n / 10) % 10;
    c = n % 10;

    h = a * 100;
    t = b * 10;
    u = c;

    sum = h + t + u;

    printf("Hundreds place value = %d\n", h);
    printf("Tens place value = %d\n", t);
    printf("Units place value = %d\n", u);
    printf("Sum of place values = %d\n", sum);

    return 0;
}
