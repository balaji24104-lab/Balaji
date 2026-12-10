#include <stdio.h>
int main()
{
    int balance, amount;

    printf("Enter balance: ");
    scanf("%d", &balance);

    printf("Enter withdrawal amount: ");
    scanf("%d", &amount);

    if(amount <= balance && amount % 100 == 0 && amount > 0)
        printf("Withdrawal Allowed");
    else
        printf("Invalid Withdrawal");

    return 0;
}
