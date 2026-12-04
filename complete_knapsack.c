#include <stdio.h>

int max(int a, int b)
{
    return (a > b) ? a : b;
}

int main()
{
    int n, W, i, w;
    int weight[100], profit[100];
    int dp[100][100];

    printf("Enter number of items: ");
    scanf("%d", &n);

    printf("Enter knapsack capacity: ");
    scanf("%d", &W);

    printf("\nEnter weight and profit of each item:\n");

    for(i = 1; i <= n; i++)
    {
        printf("Item %d weight: ", i);
        scanf("%d", &weight[i]);

        printf("Item %d profit: ", i);
        scanf("%d", &profit[i]);
    }

    // Initialize first row and column
    for(i = 0; i <= n; i++)
    {
        for(w = 0; w <= W; w++)
        {
            if(i == 0 || w == 0)
            {
                dp[i][w] = 0;
            }
            else if(weight[i] <= w)
            {
                dp[i][w] = max(
                    profit[i] + dp[i-1][w-weight[i]],
                    dp[i-1][w]
                );
            }
            else
            {
                dp[i][w] = dp[i-1][w];
            }
        }
    }

    printf("\nMaximum profit = %d\n", dp[n][W]);

    return 0;
}
