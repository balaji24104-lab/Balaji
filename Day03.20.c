#include <stdio.h>
int main()
{
    int wage,week,day,present,total=0;
    scanf("%d",&wage);

    for(week=1;week<=4;week++)
    {
        present=0;

        printf("Week %d\n",week);

        for(day=1;day<=5;day++)
        {
            scanf("%d",&p);

            if(p==1)
                present++;
        }

        printf("Present Days = %d\n",present);
        printf("Weekly Salary = %d\n",present*wage);

        total=total+(present*wage);
    }

    printf("Total Salary = %d",total);
    return 0;
}
