#include <stdio.h>
int main()
{
    int experience, salary;

    printf("Enter experience: ");
    scanf("%d", &experience);

    printf("Enter salary: ");
    scanf("%d", &salary);

    if(experience > 5 && salary > 25000)
        printf("Eligible for Special Bonus");

    return 0;
}
