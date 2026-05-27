
#include <iostream>
#include <string.h>
using namespace std;

// dp approach
int DP_LCS(char *x, char *y, int m, int n)
{
    int lcs[m + 1][n + 1];
    // fill the row
    for (int i = 0; i <= m; i++)
        lcs[i][0] = 0;
    // fill the coloum
    for (int i = 0; i <= m; i++)
        lcs[0][i] = 0;

    // fill the table
    for (int i = 1; i <= m; i++)
    {
        for (int j = 0; j <= n; j++)
        {
            if (x[i - 1] == y[j - 1])
                lcs[i][j] = 1 + lcs[i - 1][j - 1];
            else
                lcs[i][j] = max(lcs[i - 1][j], lcs[i][j - 1]);
        }
    }
    // return the last cell
    return lcs[m][n];
}

// normal approach
int LCS(char *x, char *y, int m, int n)
{
    if (m == 0 || n == 0)
        return 0;
    if (x[m - 1] == y[n - 1])
        return 1 + LCS(x, y, m - 1, n - 1);
    else
        return max(LCS(x, y, m, n - 1), LCS(x, y, m - 1, n));
}
int main()
{
    char a[] = "abcd";
    char b[] = "abcde";
    // int ans=LCS(a,b,strlen(a),strlen(b));
    int ans = DP_LCS(a, b, strlen(a), strlen(b));
    cout << "The largest common substring is = "<<ans;
    cout <<ans;

    return 0;
}
/// LCS print using recurs
#include <iostream>
#include <string.h>
using namespace std;

string LCS(char *x, char *y, int m, int n)
{
    // base case
    if (m == 0 || n == 0)
        return "";

    // matching character
    if (x[m - 1] == y[n - 1])
    {
        return LCS(x, y, m - 1, n - 1) + x[m - 1];
    }

    // non matching
    else
    {
        string s1 = LCS(x, y, m - 1, n);

        string s2 = LCS(x, y, m, n - 1);

        if (s1.length() > s2.length())
            return s1;

        else
            return s2;
    }
}

int main()
{
    char a[] = "abcd";

    char b[] = "abcde";

    string ans = LCS(a, b, strlen(a), strlen(b));

    cout << "Longest Common Subsequence is = ";

    cout << ans;

    return 0;
}

// Subset sum

#include <iostream>
#include <string.h>
using namespace std;

// subset sum using recursion
bool ans(int elem[], int n, int s)
{
    if (s == 0)
        return true; // base case if sum becomes 0
    if (n == 0)
        return false; // if all the elements are over
    // majboori
    if (elem[n - 1] > s)
        return ans(elem, n - 1, s);

    // recursice call
    return ans(elem, n - 1, s - elem[n - 1]) || ans(elem, n - 1, s);
}

int main()
{
    int sum = 20;
    int elem[] = {6, 3, 2, 1};
    int n = 4;
    bool answer = ans(elem, 4, sum);
    cout << answer;

    return 0;
}