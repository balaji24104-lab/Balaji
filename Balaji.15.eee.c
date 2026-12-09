#include <stdio.h>

int main()
{
    int n, a, b, c, result;

    printf("Enter a three-digit number: ");
    scanf("%d", &n);

    a = n / 100;
    b = (n / 10) % 10;
    c = n % 10;

    result = c * 100 + b * 10 + a;

    printf("After swapping = %d\n", result);

    return 0;
}
