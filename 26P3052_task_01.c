#include <stdio.h>
int main()
{
    int marks[3][4];
    int total[3] = {0, 0, 0};
    float average;
    int i, j;
    int topper = 0;

    for (i = 0; i < 3; i++)
    {
        printf("Enter 4 marks of Student %d: ", i + 1);

        for (j = 0; j < 4; j++)
        {
            scanf("%d", &marks[i][j]);
            total[i] += marks[i][j];
        }
    }

    printf("\nStudent  Sub1  Sub2  Sub3  Sub4  Total  Average\n");

    for (i = 0; i < 3; i++)
    {
        average = total[i] / 4.0;

        printf("Student %d ", i + 1);

        for (j = 0; j < 4; j++)
        {
            printf("%5d ", marks[i][j]);
        }

        printf("%5d  %.2f\n", total[i], average);
    }

    for (i = 1; i < 3; i++)
    {
        if (total[i] > total[topper])
        {
            topper = i;
        }
    }

    printf("\nClass topper: Student %d with %d marks\n",
           topper + 1, total[topper]);

    return 0;
}
