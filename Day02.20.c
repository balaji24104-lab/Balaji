#include <stdio.h>
int main()
{
    int choice;
    float value;

    printf("1. Kilometres to Metres\n");
    printf("2. Metres to Centimetres\n");
    printf("3. Kilograms to Grams\n");
    printf("4. Rupees to Paise\n");

    printf("Enter your choice: ");
    scanf("%d", &choice);

    printf("Enter value: ");
    scanf("%f", &value);

    switch(choice)
    {
        case 1:
            printf("Metres = %.2f", value * 1000);
            break;

        case 2:
            printf("Centimetres = %.2f", value * 100);
            break;

        case 3:
            printf("Grams = %.2f", value * 1000);
            break;

        case 4:
            printf("Paise = %.2f", value * 100);
            break;

        default:
            printf("Invalid Choice");
    }

    return 0;
}
