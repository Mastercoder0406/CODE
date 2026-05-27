// 1 push pop in ll
class twoStacks
{
public:
    int top1, top2;
    int n;
    vector<int> a;

    twoStacks()
    {

        n = 100;

        a.resize(n);

        top1 = -1;
        top2 = n;
    }

    // Function to push an integer into the stack1.
    void push1(int x)
    {

        if (top1 + 1 < top2)
        {
            a[++top1] = x;
        }
    }

    // Function to push an integer into the stack2.
    void push2(int x)
    {

        if (top1 + 1 < top2)
        {
            a[--top2] = x;
        }
    }

    // Function to remove an element from top of the stack1.

    int pop1()
    {
        if (top1 == -1)
            return -1;
        int ele = a[top1];
        top1--;
        return ele;
    }

    // Function to remove an element from top of the stack2.
    int pop2()
    {
        if (top2 == n)
            return -1;
        int ele = a[top2];
        top2++;
        return ele;
    }
};

// 2 revesring the array
//  User function Template for C++
class Solution
{
public:
    string reverseString(string &s)
    {
        // using stack
        stack<char> st;
        int siz = s.size();
        for (int i = 0; i < siz; i++)
        {
            st.push(s[i]);
        }
        // reversing using poping
        char *a = new char[siz + 1];
        int i = 0;
        while (!st.empty())
        {
            a[i++] = st.top();
            st.pop();
        }
        a[i] = '\0';
        return a;
    }
};

// 3 celebrity problem
class Solution
{
public:
    int solve(vector<vector<int>> &m, int n)
    {
        vector<int> ind(n, 0);
        vector<int> otd(n, 0);

        // 2 for loop
        for (int i = 0; i < n; i++)
        {
            for (int j = 0; j < n; j++)
            {
                // ignore diagonal elem
                if (m[i][j] == 1 && i != j)
                {
                    ind[j]++;
                    otd[i]++;
                }
            }
        }
        // now the matrix is populated

        for (int i = 0; i < n; i++)
        {
            if (ind[i] == n - 1 && otd[i] == 0)
                return i;
        }
        return -1;
    }

    int celebrity(vector<vector<int>> &mat)
    {
        int n = mat.size();
        int x = solve(mat, n);
        return x;
    }
};

/// celebrity uisn O(n time
class Solution
{
public:
    bool knows(vector<vector<int>> &m, int i, int j)
    {
        return m[i][j];
    }

    int solve(vector<vector<int>> &m, int n)
    {
        int c = 0;
        // eliminating celebrity
        for (int i = 1; i < n; i++)
        {
            if (knows(m, c, i))
            {
                // c knows i  then c cannot be celebrity
                c = i;
            }
        }

        // veriifcation step
        for (int i = 0; i < n; i++)
        {
            if (i == c)
                continue;
            // celbrity should not no nodbody
            if (m[c][i] == 1)
                return -1;

            // celebrity should be know by everyone 3
            if (m[i][c] == 0)
                return -1;

            // for celebrity to itself
        }
        return c;
    }

    int celebrity(vector<vector<int>> &mat)
    {
        int n = mat.size();
        int x = solve(mat, n);
        return x;
    }
};)