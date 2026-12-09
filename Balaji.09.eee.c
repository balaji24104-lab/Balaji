#include <stdio.h>

int main()
{
    int chocolates, students;

    printf("Enter total chocolates: ");
    scanf("%d", &chocolates);

    printf("Enter number of students: ");
    scanf("%d", &students);

    printf("Each student gets = %d\n", chocolates / students);
    printf("Remaining chocolates = %d\n", chocolates % students);

    return 0;
}
