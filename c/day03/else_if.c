#include <stdio.h>

int main(void)
{
    int score = 75;

    if (score >= 90)
    {
        printf("Grade: A\n");
    }
    else if (score >= 70)
    {
        printf("Grade: B\n");
    }
    else
    {
        printf("Grade: C\n");
    }
    return 0;
}
