// coin change (count ways recurvs)
class Solution
{
public:
    int sol(vector<int> &coins, int s, int n)
    {
        // static int count = 0;
        //  base case
        if (s == 0)
        {
            return 1;
        }
        if (n == 0)
            return 0;
        if (s < 0)
            return 0;
        // recursive call on left side take the the element and or right side skip the elemnt
        int a = sol(coins, s - coins[n - 1], n);
        int b = sol(coins, s, n - 1);
        int ways = a + b;
        return ways;
    }

    int count(vector<int> &coins, int sum)
    {
        // code here.
        int n = coins.size();
        int ans = sol(coins, sum, n);
        return ans;
    }
};

/// using dp
class Solution
{
public:
    int sol(vector<int> &coins, int s, int n)
    {

        int dp[n + 1][s + 1];
        // fill the 1st row
        for (int i = 0; i <= s; i++)
        {
            dp[0][i] = 0;
        }
        // for first coloum
        for (int i = 1; i <= n; i++)
        {
            dp[i][0] = 1;
        }

        // dynamic programming approach
        for (int i = 1; i <= n; i++)
        {
            for (int j = 1; j <= s; j++)
            {
                // skip current coin
                dp[i][j] = dp[i - 1][j];

                // take current coin
                if (coins[i - 1] <= j)
                {

                    dp[i][j] += dp[i][j - coins[i - 1]];
                }
            }
        }
        return dp[n][s];
    }

    int count(vector<int> &coins, int sum)
    {
        // code here.
        int n = coins.size();
        int ans = sol(coins, sum, n);
        return ans;
    }
};

/*	//static int count = 0;
    // base case
    if (s == 0) { return 1; }
    if (n == 0)
        return 0;
    if (s<0)
        return 0;
    // recursive call on left side take the the element and or right side skip the elemnt
int a=	sol(coins, s - coins[n - 1], n);
int b=	sol(coins, s, n - 1);
int ways=a+b;
    return ways;*/

// GFG ways to tile a floor
class Solution
{
public:
    /*
    int sol(int n){
        //using fibomnacci sequece
        //first place vertically it will take 2*1 so reduce n-1
        //second place howritonally place 2 tile so it will take 2*2 and reduce n-1


        //base case if 1 // 0 space for 2 tile placcing
        if(n==0||n==1) return 1;
        else return sol(n-1)+sol(n-2);
    }*/

    // using Dynmaic programming
    int sol(int n, int dp[])
    {
        if (n == 0 || n == 1)
            return 1;
        if (dp[n] != -1)
            return dp[n];
        int ans;
        ans = sol(n - 1, dp) + sol(n - 2, dp);
        dp[n] = ans;
        return dp[n];
    }

    // using dp approach of fibonacci memorization

    int numberOfWays(int n)
    {
        // code here
        // using recursive approach
        int dp[n + 1];
        // initialize with -1
        for (int i = 0; i <= n; i++)
        {
            dp[i] = -1;
        }

        return sol(n, dp);
    }
};



// No 2 ocnsecutive 1
class Solution
{
public:
    // using recursive approach
    /*	int sol(int n, int prev) {

            // base case
            if (n == 0)
                return 1;

            // if prev is 1
            if (prev == 1)
                return sol(n - 1, 0);
            else
                return sol(n - 1, 0) + sol(n - 1, 1);

        }*/
    // using Dynamic approach
    int sol(int n)
    {
        int dp[n + 1][2];
        // intialize table for 0 lenght string,
        dp[0][0] = 1;
        dp[0][1] = 1;

        for (int i = 1; i <= n; i++)
        {
            for (int j = 0; j <= 1; j++)
            {
                if (j == 1)
                    dp[i][j] = dp[i - 1][0];
                else
                    dp[i][j] = dp[i - 1][0] + dp[i - 1][1];
            }
        }
        return dp[n][0];
    }

    int countStrings(int n)
    {
        // code here
        // here prev==0 does not mean that prev character is 0, it is starter for recursive
        return sol(n);
    }
};
