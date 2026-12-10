#include <stdio.h>
int main()
{
    float salary;

    printf("Enter salary: ");
    scanf("%f", &salary);

    if(salary < 0)
        printf("Invalid Salary");
    else if(salary < 15000)
        printf("Low Income");
    else if(salary <= 30000)
        printf("Middle Income");
    else if(salary <= 60000)
        printf("Upper Middle Income");
    else
        printf("High Income");

    return 0;
}
