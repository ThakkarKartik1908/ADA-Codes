// 0-1 knapsack

#include <stdio.h>
void knapsack()
{
    int W = 11, p[] = {1, 6, 18, 22, 28}, w[] = {1, 2, 5, 6, 7};
    int v[6][W + 1];
    for (int j = 0; j <= W; j++)
    {
        v[0][j] = 0;
    }
    for (int i = 0; i <= 5; i++)
    {
        v[i][0] = 0;
    }

    for (int i = 1; i <= 5; i++)
    {
        for (int j = 1; j <= W; j++)
        {
            if ((j - w[i - 1] < 0) && (i == 1))
            {
                v[i][j] = -99;
            }
            else if ((j - w[i - 1] < 0) && (i != 1))
            {
                v[i][j] = v[i - 1][j];
            }
            else if (v[i - 1][j] > (v[i - 1][j - w[i - 1]] + p[i - 1]))
            {
                v[i][j] = v[i - 1][j];
            }
            else
            {
                v[i][j] = v[i - 1][j - w[i - 1]] + p[i - 1];
            }
        }
    }
    printf("dp table:\n");
    for (int i = 0; i < 5; i++)
    {
        for (int j = 0; j <= W; j++)
        {
            printf("%d ", v[i][j]);
        }
        printf("\n");
    }

    

    int i = 5, j = 11;
    while (j > 0)
    {
        
        if (v[i][j] == v[i - 1][j])
        {
            i = i - 1;
            // printf("ans:%d",v[4][10]);
        }
        else if (v[i][j] == p[i - 1] + v[i - 1][j - w[i - 1]])
        {
            j = j - w[i - 1];
            i--;
            printf("object:%d\n", i);
        }
    }
}

int main()
{   printf("Name:Thakkar Kartik Pramodkumar\n");
    printf("Enrollment no:240410107057\n");
    knapsack();
}