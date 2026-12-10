#include<stdio.h>
int main()
{
    int a[50][20],n,m,i,j,total[50]={0};
    int topper=0;
    scanf("%d%d",&n,&m);
    for(i=0;i<n;i++)
        for(j=0;j<m;j++)
        {
            scanf("%d",&a[i][j]);
            total[i]+=a[i][j];
        }
    for(i=0;i<n;i++)
    {
        printf("Student %d Total=%d\n",i+1,total[i]);
        printf("Average=%.2f\n",(float)total[i]/m);
        if(total[i]>total[topper])
            topper=i;
    }
    printf("Topper=Student %d",topper+1);
    return 0;
}
