#include<stdio.h>
int main()
{
    int a[10][10],n,i,j,p=0,s=0;
    scanf("%d",&n);
    for(i=0;i<n;i++)
        for(j=0;j<n;j++)
            scanf("%d",&a[i][j]);
    for(i=0;i<n;i++)
    {
        p+=a[i][i];
        s+=a[i][n-1-i];
    }
    printf("Primary=%d\nSecondary=%d",p,s);
    return 0;
}
