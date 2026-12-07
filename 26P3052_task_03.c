
#include <stdio.h>

int main()
{
    int table[5][5];
    int i, j;
    int sum = 0;

    for (i = 0; i < 5; i++)
    {
        for (j = 0; j < 5; j++)
        {
            table[i][j] = (i + 1) * (j + 1);
        }
    }

    printf("Multiplication table (5 x 5):\n");

    for (i = 0; i < 5; i++)
    {
        for (j = 0; j < 5; j++)
        {
            printf("%4d", table[i][j]);
            sum = sum + table[i][j];
        }

        printf("\n");
    }

    
    printf("Diagonal: ");

    for (i = 0; i < 5; i++)
    {
        printf("%d ", table[i][i]);
    }
    
    printf("\nSum of all numbers: %d\n", sum);

    return 0;
}
