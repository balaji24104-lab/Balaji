#include <stdio.h>
int main()
{
    float amount, discount, payable;

    printf("Enter amount: ");
    scanf("%f", &amount);

    if(amount >= 10000)
        discount = amount * 0.20;
    else if(amount >= 5000)
        discount = amount * 0.15;
    else if(amount >= 1000)
        discount = amount * 0.10;
    else
        discount = 0;

    if(amount < 0)
    {
        printf("Invalid Amount");
        return 0;
    }

    payable = amount - discount;

    printf("Discount = %.2f\n", discount);
    printf("Payable Amount = %.2f", payable);

    return 0;
}
