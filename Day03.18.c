#include <stdio.h>
int main()
{
    int wage,week,salary,total=0;
    scanf("%d",&wage);

    for(week=1;week<=4;week++)
    {
        salary=wage*5;
        printf("Week %d Salary = %d\n",week,salary);
        total=total+salary;
    }

    printf("Total Salary = %d",total);
    return 0;
}
