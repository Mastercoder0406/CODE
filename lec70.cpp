// longest pallindrome subseq
class Solution
{
public:
    // using recursive approach
    //  int sol(string s,int i, int j){
    //      if(i>j) return 0;
    //      if(i==j) return 1; // single element remaining
    //      // if the first and the last match
    //      if(s[i]==s[j]) return 2+sol(s,++i,--j);

    //     //recursive case of taking max
    //     int lhs=sol(s,i,--j);
    //     int rhs=sol(s,++i,j);
    //     return max(lhs,rhs);
    // }

    // Dynamic programming approach
    int sol(string s, int i)
    {
        int a = i;
        int dp[i + 1][i + 1];
        // diagonal elements filling i.e single element always palindrome
        for (int m = 0; m < i; m++)
        {
            dp[m][m] = 1;
        }

        // iterating over the loop
        for (int n = 1; n < a; n++)
        {
            int gap = n;
            for (int i = 0; i + gap <= a; i++)
            {
                int j = i + gap;
                // matching condition
                if (s[i] == s[j])
                {
                    if (gap == 1)
                        dp[i][j] = 2;
                    else
                        dp[i][j] = 2 + dp[i + 1][j - 1];
                }
                else
                {
                    dp[i][j] = max(dp[i + 1][j], dp[i][j - 1]);
                }
            }
        }
        return dp[0][a - 1];
    }

    int longestPalindromeSubseq(string s)
    {
        int len = s.size();
        return sol(s, len);
    }
};




//maxgold gfg
class Solution
{
public:
    int maxGold(vector<vector<int>> &mat)
    {
        // code here
        // take size of the matrix
        int n = mat.size();
        int m = mat[0].size();

        // using Dp in the same table
        for (int j = m - 2; j >= 0; j--)
        {
            for (int i = 0; i < n; i++)
            {
                // checking each option and choosing the max of the upper dia, right and lower dia at mat[i][j]
                int updiag = 0;
                int right = 0;
                int lowdiag = 0;
                // upper dia
                if (i - 1 >= 0)
                    updiag = mat[i - 1][j + 1];
                // right
                right = mat[i][j + 1];
                // lower dia
                if (i + 1 < n)
                    lowdiag = mat[i + 1][j + 1];

                // we got 3 elements
                mat[i][j] = mat[i][j] + max(updiag, max(right, lowdiag));
            }
        }

        // iterate over first coloum to get the maximum gold
        int maxgold = INT_MIN;
        for (int i = 0; i < n; i++)
        {
            if (mat[i][0] > maxgold)
                maxgold = mat[i][0];
        }
        return maxgold;
    }
};




///LEETCODE MY MYSELF 931 Minimum falling path
class Solution
{
public:
    int minFallingPathSum(vector<vector<int>> &mat)
    {
        int m = mat.size();
        int n = mat[0].size();

        // USING DYNAMIC PROGRAMMING
        // start from the second last row and find the min with each of the
        // leftdiag,below, right diag
        for (int i = m - 2; i >= 0; i--)
        {
            for (int j = 0; j < n; j++)
            {
                int leftdiag = INT_MAX;
                int below = INT_MAX;
                int rightdiag = INT_MAX;

                // search left diag
                if (j - 1 >= 0)
                    leftdiag = mat[i + 1][j - 1];
                // below
                below = mat[i + 1][j];
                // right diag
                if (j + 1 < n)
                    rightdiag = mat[i + 1][j + 1];

                // take min of the current
                mat[i][j] = mat[i][j] + min(leftdiag, min(below, rightdiag));
            }
        }
        int minimum = INT_MAX;
        // find the min in the row
        for (int i = 0; i < n; i++)
        {
            if (mat[0][i] < minimum)
                minimum = mat[0][i];
        }
        return minimum;
    }
};