#include <stdio.h>

int main()
{
    int a, b, c, d, e, total;
    float average, percentage;

    printf("Enter five subject marks: ");
    scanf("%d%d%d%d%d", &a, &b, &c, &d, &e);

    total = a + b + c + d + e;
    average = total / 5.0;
    percentage = (total / 500.0) * 100;

    printf("Total = %d\n", total);
    printf("Average = %.2f\n", average);
    printf("Percentage = %.2f%%\n", percentage);

    return 0;
}
