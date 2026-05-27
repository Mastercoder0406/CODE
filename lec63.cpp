// subset sum recursion +dp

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

// using dynmic proge
bool DP(int elem[], int n, int s)
{
    // create 2d aaray of nxs;
    int dp[n + 1][s + 1];
    // filling the first row with true as with 0 sum all true
    for (int i = 0; i <= n; i++)
    {
        dp[i][0] = true;
    }
    // filling the coloum with false
    for (int i = 1; i <= s; i++)
    {
        dp[0][i] = false;
    }
    // filling the table using dynamic apppraoch
    for (int i = 0; i <= n; i++)
    {
        for (int j = 0; j <= n; j++)
        {
            // if sum is small then given elem
            if (s < elem[i - 1])
                dp[i][j] = dp[i - 1][j];
            else
                dp[i][j] = dp[i - 1][j] || dp[i - 1][j - elem[i - 1]];
        }
    }

    return dp[n][s];
}

int main()
{
    int sum = 20;
    int elem[] = {6, 3, 2, 1};
    int n = 4;
    bool answer = DP(elem, 4, sum);
    cout << answer;

    return 0;
}

////* print the subset
// print the subset
bool ans(int elem[], int n, int size, int s, vector<int> &a)
{
    // subset found
    if (s == 0)
        return true;

    // all elements finished
    if (n == size)
        return false;

    // INCLUDE current element
    if (elem[n] <= s)
    {
        a.push_back(elem[n]);

        // if solution found after including
        if (ans(elem, n + 1, size, s - elem[n], a))
            return true;

        // BACKTRACK
        a.pop_back();
    }

    // EXCLUDE current element
    if (ans(elem, n + 1, size, s, a))
        return true;

    return false;
}

int main()
{
    int sum = 5;

    int elem[] = {6, 3, 2, 1};

    int n = 4;

    vector<int> a;

    bool found = ans(elem, 0, n, sum, a);

    if (found)
    {
        cout << "Subset is: ";

        for (int i = 0; i < a.size(); i++)
        {
            cout << a[i] << " ";
        }
    }
    else
    {
        cout << "No subset found";
    }

    return 0;
}