#include <stdio.h>

int main()
{
    int amount;

    printf("Enter amount: ");
    scanf("%d", &amount);

    printf("500 Notes = %d\n", amount / 500);
    amount = amount % 500;

    printf("200 Notes = %d\n", amount / 200);
    amount = amount % 200;

    printf("100 Notes = %d\n", amount / 100);
    amount = amount % 100;

    printf("50 Notes = %d\n", amount / 50);
    amount = amount % 50;

    printf("10 Notes = %d\n", amount / 10);
    amount = amount % 10;

    printf("Remaining = %d\n", amount);

    return 0;
}
