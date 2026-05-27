
#include <iostream>
using namespace std;
int KS(int P[], int W[], int n, int w)
{
    if (n == 0 || w == 0)
        return 0;
    if (W[n - 1] > w)
        return KS(P, W, n - 1, w);
    else
        return max(KS(P, W, n - 1, w), P[n - 1] + KS(P, W, n - 1, w - W[n - 1]));
}
// using DP
int KSD(int P[], int wt[], int n, int w)
{
    int ks[n + 1][w + 1];
    int i, j;
    for (i = 0; i <= n; i++)
    {
        ks[i][0] = 0;
    }
    for (j = 0; j <= w; j++)
    {
        ks[0][j] = 0;
    }
    // taversing the loop
    for (int i = 1; i <= n; i++)
    {
        for (int j = 0; j <= w; j++)
        {
            if (wt[i - 1] > j)
                ks[i - 1][j] = 0;
            else
                ks[i][j] = max(ks[i - 1][j], P[i - 1] + ks[i - 1][j - wt[i - 1]]);
        }
    }
    return ks[n][w];
}
int main()
{
    int Prof[] = {10, 20, 30};
    int wt[] = {1, 1, 1};
    int W = 2;
    int n = 3;
    // int prof=KS(Prof,wt,n,W);
    int prof = KSD(Prof, wt, n, W);
    cout << prof;
}