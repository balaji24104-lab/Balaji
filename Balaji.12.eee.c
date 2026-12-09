#include <stdio.h>

int main()
{
    int n, a, b, c, reverse;

    printf("Enter a three-digit number: ");
    scanf("%d", &n);

    a = n / 100;
    b = (n / 10) % 10;
    c = n % 10;

    reverse = c * 100 + b * 10 + a;

    printf("Reversed number = %d\n", reverse);

    return 0;
}
