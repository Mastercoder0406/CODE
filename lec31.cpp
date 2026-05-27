leetcode 38 Problem on RUn length encoding for 

class Solution
{
public:
    string countAndSay(int n)
    {

        // it is a run length endcoding so
        if (n == 1)
            return "1";
        if (n == 2)
            return "11";

        string s = "11";
        for (int i = 3; i <= n; i++)
        {
            string t = "";
            s = s + "$";
            int count = 1;
            for (int j = 1; j < s.length(); j++)
            {
                if (s[j] != s[j - 1])
                {
                    t = t + to_string(count);
                    t = t + s[j - 1];
                    count = 1;
                }
                else
                {
                    count++;
                }
            }
            s = t;
        }
        return s;
    }
};





///* GFG Longest Plaindrome
class Solution
{
public:
    string longestPalindrome(string &s)
    {
        // code here
        int start = 0;
        int len = s.size();
        int max = 1;
        // for even length

        for (int i = 1; i < len; i++)
        {
            int low = i - 1;
            int high = i;
            while (low >= 0 && high < len && s[low] == s[high])
            {
                if ((high - low + 1) > max)
                {

                    // for returning substring pointer of ths start and end
                    start = low;
                    max = high - low + 1;
                }
                low--;
                high++;
            }
        }

        // for odd length
        for (int i = 1; i < len; i++)
        {
            int low = i - 1;
            int high = i + 1;
            while (low >= 0 && high < len && s[low] == s[high])
            {
                if ((high - low + 1) > max)
                {
                    start = low;
                    max = high - low + 1;
                }
                low--;
                high++;
            }
        }

        return s.substr(start, max);
    }
};


// interleaved string
class Solution
{
public:
    bool isInterleave(string &s1, string &s2, string &s3)
    {
        // code here
        // first check length of both string are same of not
        if (s2.size() + s1.size() != s3.size())
            return false;

        // iterating the 3 string simlar to merge
        int i = 0, j = 0;

        // k for final answer string

        for (int k = 0; k < s3.size() && i < s1.size() && j < s2.size(); k++)
        {
            if (s3[k] == s1[i])
            {
                i++;
            }
            else if (s3[k] == s2[j])
            {
                j++;
            }
            else
                return false;
        }

        return true;
    }
};