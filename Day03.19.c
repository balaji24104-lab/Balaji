#include <stdio.h>
int main()
{
    int s,n,i,j,mark,total,grand=0;
    float avg;

    scanf("%d%d",&s,&n);

    for(i=1;i<=s;i++)
    {
        total=0;
        printf("Student %d\n",i);

        for(j=1;j<=n;j++)
        {
            scanf("%d",&mark);
            total=total+mark;
        }

        avg=(float)total/n;
        printf("Total = %d\n",total);
        printf("Average = %.2f\n",avg);

        grand=grand+total;
    }

    printf("Grand Total = %d",grand);
    return 0;
}
