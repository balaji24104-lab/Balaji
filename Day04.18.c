#include<stdio.h>
int main()
{
    int a[10][10],m,n,i,j,sum,max,row=0;
    scanf("%d%d",&m,&n);
    for(i=0;i<m;i++)
        for(j=0;j<n;j++)
            scanf("%d",&a[i][j]);
    max=0;
    for(j=0;j<n;j++)
        max+=a[0][j];
    for(i=1;i<m;i++)
    {
        sum=0;
        for(j=0;j<n;j++)
            sum+=a[i][j];
        if(sum>max)
        {
            max=sum;
            row=i;
        }
    }
    printf("Highest Sum=%d\nRow=%d",max,row+1);
    return 0;
}
