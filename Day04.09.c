#include<stdio.h>
int main()
{
    int a[100],n,i,j,t;
    scanf("%d",&n);
    for(i=0;i<n;i++)
        scanf("%d",&a[i]);
    for(i=0;i<n;i++)
        for(j=i+1;j<n;j++)
            if(a[i]<a[j])
            {
                t=a[i];
                a[i]=a[j];
                a[j]=t;
            }
    for(i=1;i<n;i++)
        if(a[i]!=a[0])
        {
            printf("Second Largest=%d",a[i]);
            return 0;
        }
    return 0;
}
