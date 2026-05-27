//matrix chain multiplication
//recursice
#include <iostream>
#include <climits>
using namespace std;
// matrix chain multiplication
int mcm(int p[], int i, int j)
{
    if (i == j)
        return 0;
    // matrix chain logic using k
    int result = INT_MAX;
    for (int k = i; k < j; k++)
    {
        result = min(result, mcm(p, i, k) + mcm(p, k + 1, j) + p[i - 1] * p[k] * p[j]);
    }
    return result;
}

// using DP
int dp_mcm(int p[], int n)
{
    int dp[n + 1][n + 1];
    // base case
    for (int i = 1; i <= n; i++)
    {
        dp[i][i] = 0;
    }

    // fill the remaining table
    for (int gap = 1; gap < n - 1; gap++)
    {
        for (int i = 1; i <= n - gap; i++)
        {
            int j = i + gap;
            dp[i][j] = INT_MAX;
            for (int k = i; k < j; k++)
            {
                dp[i][j] = min(dp[i][j], dp[i][k] + dp[k + 1][j] + p[i - 1] * p[k] * p[j]);
            }
        }
    }
    return dp[1][n];
}

int main()
{
    int p[] = {2, 10, 50, 40, 3};
    // int n=sizeof(p);
    int n = sizeof(p) / sizeof(p[0]);
    // int res=mcm(p,1,n-1);
    int res = dp_mcm(p, n);
    cout << "Number of multiplications" << res;
    return 0;
}