#include <stdio.h>
int main()
{
    int id, pin;

    printf("Enter User ID: ");
    scanf("%d", &id);

    printf("Enter PIN: ");
    scanf("%d", &pin);

    if(id == 1001 && pin == 1234)
        printf("Login Successful");
    else
        printf("Invalid Login");

    return 0;
}
