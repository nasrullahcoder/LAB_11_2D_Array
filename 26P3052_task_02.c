#include <stdio.h>
int main()
{
    int shopA[2][3];
    int shopB[2][3];
    int total[2][3];
    int i, j;
    int sum = 0;

    printf("Branch A sales (row 1 = Cakes, row 2 = Breads):\n");

    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 3; j++)
        {
            scanf("%d", &shopA[i][j]);
        }
    }

    printf("Branch B sales (row 1 = Cakes, row 2 = Breads):\n");

    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 3; j++)
        {
            scanf("%d", &shopB[i][j]);
        }
    }

    
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 3; j++)
        {
            total[i][j] = shopA[i][j] + shopB[i][j];

            sum = sum + total[i][j];
        }
    }

    printf("\nCombined sales  Mon  Tue  Wed\n");

    printf("Cakes          ");

    for (j = 0; j < 3; j++)
    {
        printf("%4d", total[0][j]);
    }

    printf("\nBreads         ");

    for (j = 0; j < 3; j++)
    {
        printf("%4d", total[1][j]);
    }

    printf("\n\nTotal items sold: %d\n", sum);

    return 0;
}
