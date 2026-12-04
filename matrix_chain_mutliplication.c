
#include <stdio.h>
#include <limits.h>

int main()
{
    int n, i, j, k, l;
    int p[100];
    int dp[100][100];

    printf("Enter the number of matrices: ");
    scanf("%d", &n);

    printf("Enter the dimensions of matrices:\n");

    for(i = 0; i <= n; i++)
    {
        printf("Enter dimension p[%d]: ", i);
        scanf("%d", &p[i]);
    }

    // Initialize diagonal elements
    for(i = 1; i <= n; i++)
    {
        dp[i][i] = 0;
    }

    // Calculate minimum multiplication cost
    for(l = 2; l <= n; l++)
    {
        for(i = 1; i <= n - l + 1; i++)
        {
            j = i + l - 1;
            dp[i][j] = INT_MAX;

            for(k = i; k < j; k++)
            {
                int cost = dp[i][k] + dp[k+1][j]
                         + p[i-1] * p[k] * p[j];

                if(cost < dp[i][j])
                {
                    dp[i][j] = cost;
                }
            }
        }
    }

    printf("\nMinimum number of multiplications = %d\n",
           dp[1][n]);

    return 0;
}
