#include <stdio.h>
int main()
{
    int units;
    float bill;

    printf("Enter units: ");
    scanf("%d", &units);

    if(units < 0)
        printf("Invalid Units");
    else if(units <= 100)
        bill = units * 1.50;
    else if(units <= 200)
        bill = units * 2.50;
    else if(units <= 300)
        bill = units * 4.00;
    else
        bill = units * 5.00;

    if(units >= 0)
        printf("Bill Amount = %.2f", bill);

    return 0;
}
