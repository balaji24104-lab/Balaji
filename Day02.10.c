#include <stdio.h>
int main()
{
    int marks;

    printf("Enter marks: ");
    scanf("%d", &marks);

    if(marks >= 90 && marks <= 100)
        printf("Grade A");
    else if(marks >= 80 && marks < 90)
        printf("Grade B");
    else if(marks >= 70 && marks < 80)
        printf("Grade C");
    else if(marks >= 60 && marks < 70)
        printf("Grade D");
    else if(marks >= 40 && marks < 60)
        printf("Grade E");
    else if(marks >= 0 && marks < 40)
        printf("Fail");
    else
        printf("Invalid Marks");

    return 0;
}
