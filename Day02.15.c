#include <stdio.h>
int main()
{
    int m, p, c, total;

    printf("Enter Maths mark: ");
    scanf("%d", &m);

    printf("Enter Physics mark: ");
    scanf("%d", &p);

    printf("Enter Chemistry mark: ");
    scanf("%d", &c);

    total = m + p + c;

    if(m >= 60 && p >= 50 && c >= 50 && total >= 180)
        printf("Eligible for Admission");
    else
        printf("Not Eligible for Admission");

    return 0;
}
