#include <stdio.h>

int main()
{
    int cm, km, m, remaining;

    printf("Enter distance in cm: ");
    scanf("%d", &cm);

    km = cm / 100000;
    remaining = cm % 100000;

    m = remaining / 100;
    remaining = remaining % 100;

    printf("Kilometres = %d\n", km);
    printf("Metres = %d\n", m);
    printf("Centimetres = %d\n", remaining);

    return 0;
}
