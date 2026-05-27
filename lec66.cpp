//dp using memorization

#include <iostream>
using namespace std;

int fib(int n, int dp[])
{
    if (n == 0 || n == 1)
        return n;
    // if result already known
    if (dp[n] != 0)
        return dp[n];

    int ans;
    ans = fib(n - 1, dp) + fib(n - 2, dp);
    dp[n] = ans;
    return dp[n];
}

int main()
{
    int n;
    cin >> n;
    int dp[n + 1] = {0};
    cout << fib(n, dp);

    return 0;
}



/// mInimize N to 1 uisng minimum steps
//my approach sir mad eliitle correction, here b, c
int mini(int n){
    if(n==1)
        return 0;
    int a = mini(n - 1);
    int b = INT_MAX;// as normal intialiation will contain garbage value and abruptly behave
    int c = INT_MAX;
    if(n%2==0)  b = mini(n/2);
    if(n%3==0)  c = mini(n/3);
    int steps = 1+min(a, b, c);
    return steps;
}

/ class Solution
{

public:
    int mini(int n, int dp[])
    {
        // base case
        if (n == 1)
            return 0;
        // if not n!=-1 value exist
        if (dp[n] != -1)
            return dp[n];
        // recursive call
        int a;
        int b = INT_MAX;
        int c = INT_MAX;
        a = mini(n - 1, dp);
        if (n % 2 == 0)
            b = mini(n / 2, dp);
        if (n % 3 == 0)
            c = mini(n / 3, dp);
        int ans = 1 + min(a, min(b, c));
        dp[n] = ans;
        return dp[n];
    }
    int minSteps(int n)
    {
        // Your code goes here
        /*	if (n == 1)
        return 0;
        int a;
        int b = INT_MAX;
        int c = INT_MAX;
        a = minSteps(n - 1);
        if (n%2 == 0)
            b = minSteps(n/2);
        if (n%3 == 0)
            c = minSteps(n/3);
        int steps = 1 + min(a, min(b, c));
        return steps; */

        // Using DP approach
        int dp[n + 1];
        memset(dp, -1, sizeof(dp));
        int ans = mini(n, dp);
        return ans;
    }
};



///