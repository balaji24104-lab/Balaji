#include<stdio.h>
#include<string.h>
int main()
{
    char a[100],b[100];
    scanf("%s%s",a,b);
    if(strcmp(a,b)==0)
        printf("Strings are Equal");
    else if(strcmp(a,b)<0)
        printf("First string is Smaller");
    else
        printf("Second string is Smaller");
    return 0;
}
