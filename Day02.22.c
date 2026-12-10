#include <stdio.h>
int main()
{
    int units;
    char type;
    float bill;

    printf("Enter units: ");
    scanf("%d", &units);

    printf("Enter connection type (D/C): ");
    scanf(" %c", &type);

    if(units < 0)
        printf("Invalid Units");
    else if(type == 'D' || type == 'd')
    {
        if(units <= 100)
            bill = units * 2;
        else
            bill = units * 4;

        printf("Bill = %.2f", bill);
    }
    else if(type == 'C' || type == 'c')
    {
        if(units <= 100)
            bill = units * 5;
        else
            bill = units * 8;

        printf("Bill = %.2f", bill);
    }
    else
        printf("Invalid Connection Type");

    return 0;
}
