#include <stdio.h>

int main()
{
    int minutes, days, hours, remaining;

    printf("Enter total minutes: ");
    scanf("%d", &minutes);

    days = minutes / 1440;
    remaining = minutes % 1440;

    hours = remaining / 60;
    remaining = remaining % 60;

    printf("Days = %d\n", days);
    printf("Hours = %d\n", hours);
    printf("Minutes = %d\n", remaining);

    return 0;
}
