#include <stdio.h>
int main()
{
    int n,i=1,fact=1;
    scanf("%d",&n);

    while(i<=n)
    {
        fact=fact*i;
        i++;
    }

    printf("Factorial = %d",fact);
    return 0;
}
