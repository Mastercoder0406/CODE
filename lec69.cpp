//Dynamixc progrraming  
// EDIT distacne
/*Given two strings word1 and word2, return the minimum number of operations required to convert word1 to word2.

You have the following three operations permitted on a word:

Insert a character
Delete a character
Replace a character*/

class Solution
{
public:
    // recursive version
    //   int ans(string &s, string &m, int i, int j){
    //  // base case if any of word becomes zero;
    //  if(i<0) return j+1; //word1 is empty
    //  if(j<0) return i+1;//word2 is empty

    // // if there is matching
    // if(s[i]==m[j]) return ans(s,m,i-1,j-1);
    // //perform 3 opertion of insert, rempve replace
    // int insert=1+ans(s,m,i,j-1);// keep the i of S1 as itis , reduce j;
    // int replace=1+ans(s,m,i-1,j-1);//assume s is replaced
    // int del=1+ans(s,m,i-1,j);
    // return min(insert, min(replace,del));
    //  }

    // Using DP Memorization

    // int ans(string& s, string& m, int i, int j, vector<vector<int>>& dp) {
    //     // base case if any of word becomes zero;
    //     if (i < 0)
    //         return j + 1; // word1 is empty
    //     if (j < 0)
    //         return i + 1; // word2 is empty

    //     // check if already value exist
    //     if (dp[i][j] != -1)
    //         return dp[i][j];
    //     // if there is matching
    //     if (s[i] == m[j])
    //         return ans(s, m, i - 1, j - 1, dp);
    //     // perform 3 opertion of insert, rempve replace
    //     int insert =
    //         1 + ans(s, m, i, j - 1, dp); // keep the i of S1 as itis , reduce
    //         j;
    //     int replace = 1 + ans(s, m, i - 1, j - 1, dp); // assume s is
    //     replaced int del = 1 + ans(s, m, i - 1, j, dp); return dp[i][j] =
    //     min(insert, min(replace, del));
    // }

    // usign array
    int ans(string &str, string &match, int i, int j)
    {
        // base case if any of word becomes zero;
        // fill the first row and coloum as of the base case conditio
        // using array
        int dp[i + 1][j + 1];
        dp[0][0] = 0;
        // if the matching string element are present
        for (int n = 1; n <= j; n++)
        {
            dp[0][n] = n;
        }

        // for to be matched string
        for (int m = 1; m <= i; m++)
        {
            dp[m][0] = m;
        }

        for (int n = 1; n <= i; n++)
        {
            for (int m = 1; m <= j; m++)
            {

                // if there is matching
                if (str[n - 1] == match[m - 1])
                {
                    dp[n][m] = dp[n - 1][m - 1];
                }
                else
                {
                    // insert operation
                    int insert = 1 + dp[n][m - 1];
                    int replace = 1 + dp[n - 1][m - 1];
                    int del = 1 + dp[n - 1][m];
                    dp[n][m] = min(insert, min(replace, del));
                }
            }
        }
        return dp[i][j];
    }

    int minDistance(string word1, string word2)
    {
        int i = word1.size();
        int j = word2.size();

        // create vector
        // vector<vector<int>> dp(i, vector<int>(j, -1));
        // recursive function
        return ans(word1, word2, i, j);
    }
};