#include <stdio.h>

int main()
{
    int seconds, days, hours, minutes, remaining;

    printf("Enter total seconds: ");
    scanf("%d", &seconds);

    days = seconds / 86400;
    remaining = seconds % 86400;

    hours = remaining / 3600;
    remaining = remaining % 3600;

    minutes = remaining / 60;
    remaining = remaining % 60;

    printf("Days = %d\n", days);
    printf("Hours = %d\n", hours);
    printf("Minutes = %d\n", minutes);
    printf("Seconds = %d\n", remaining);

    return 0;
}
