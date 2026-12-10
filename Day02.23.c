#include <stdio.h>
int main()
{
    int age, price;
    char category;

    printf("Enter age: ");
    scanf("%d", &age);

    printf("Enter category (N/P): ");
    scanf(" %c", &category);

    if(age < 0)
        printf("Invalid Age");
    else if(age < 5)
        price = 0;
    else if(age <= 12)
        price = 50;
    else if(age <= 59)
        price = 100;
    else
        price = 60;

    if(age >= 0)
    {
        if(category == 'P' || category == 'p')
            price = price + 50;
        else if(category != 'N' && category != 'n')
        {
            printf("Invalid Category");
            return 0;
        }

        printf("Ticket Price = Rs.%d", price);
    }

    return 0;
}
