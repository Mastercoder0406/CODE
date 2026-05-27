// String Functions

//** GFG palindrom */
class Solution
{
public:
    bool isPalindrome(int n)
    {
        // code here.
        int temp = n;
        int b = 0, a = 0;
        // reversing a number
        while (n != 0)
        {
            a = n % 10;
            b = b * 10 + a;
            n = n / 10;
        }
        if (b == temp)
            return true;
        else
            return false;
    }
};

// palidnfeom of string
class Solution
{
public:
    bool isPalindrome(string &s)
    {
        // code here
        int n = s.size();
        int l = 0;
        int r = n - 1;
        while (l < n && r > 0)
        {
            if (s[l] != s[r]) // strign does not match
                return false;
            l++;
            r--;
        }
        return true;
    }
};

/// 796 rotation of string
class Solution
{
public:
    bool rotateString(string s, string goal)
    {
        // if the 2 length are not equal
        if (s.length() != goal.length())
            return false;
        // using concatenatation of 2 string
        string newst = s + s;
        int st;
        if (newst.find(goal) != string::npos)
            return true;
        else
            return false;

        // if (st)
        //     return true;
        // else
        //     false;
    }
};