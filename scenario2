#include <stdio.h>

int main()
{
    int marks[3][4];
    int i, j;
    int max, topMark = 0;
    int topSubject = 0;

    printf("Enter marks of 3 students in 4 subjects:\n");

    // Read marks
    for(i = 0; i < 3; i++)
    {
        printf("\nStudent %d:\n", i + 1);

        for(j = 0; j < 4; j++)
        {
            printf("Subject %d: ", j + 1);
            scanf("%d", &marks[i][j]);
        }
    }

    // Find highest mark in each subject
    printf("\nHighest marks in each subject:\n");

    for(j = 0; j < 4; j++)
    {
        max = marks[0][j];

        for(i = 1; i < 3; i++)
        {
            if(marks[i][j] > max)
            {
                max = marks[i][j];
            }
        }

        printf("Subject %d = %d\n", j + 1, max);

        if(max > topMark)
        {
            topMark = max;
            topSubject = j + 1;
        }
    }

    printf("\nSubject with the top score: Subject %d", topSubject);
    printf("\nHighest mark = %d\n", topMark);

    return 0;
}
