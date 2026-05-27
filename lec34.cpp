GFG Convert string to mobile number
    string
    printSequence(string S)
{
    // code here.

    // manually create the string value for each letter
    string str[26] = {"2", "22", "222", "3", "33", "333", "4", "44", "444",
                      "5", "55", "555", "6", "66", "666", "7", "77", "777", "7777", "8", "88", "888", "9", "99", "999", "9999"};
    string ans = "";

    // iterating the given string
    for (int i = 0; i < S.length(); i++)
    {
        // if space then leave space
        if (S[i] == ' ')
        {
            ans += '0';
        }
        else
        {
            int index = S[i] - 'A';
            ans += str[index];
        }
    }
    return ans;
}




//2 GFG count isograms
class Solution
{
public:
    bool isIsogram(string &s)
    {
        //  code here
        // create a map or array to store count of each character
        int c[26] = {0};
        for (int i = 0; i < s.length(); i++)
        {
            c[s[i] - 'a']++;
            if (c[s[i] - 'a'] > 1)
                return false;
        }
        return true;
    }
};


//leetcode 917 reverse only letters
class Solution
{
public:
    string reverseOnlyLetters(string s)
    {
        // using same logic of swap
        int low = 0;
        int high = s.length() - 1;

        while (low < high)
        {
            if (isalpha(s[low]) && isalpha(s[high]))
            {
                swap(s[low++], s[high--]);
            }
            else if (!isalpha(s[low]))
            {
                low++;
            }
            else
                high--;
        }

        return s;
    }
};

leetcode 345 reverse only vovwls class Solution
{
public:
    bool isvowel(char c)
    {
        c = tolower(c);
        return c == 'a' || c == 'e' || c == 'i' || c == 'o' || c == 'u';
    }

    string reverseVowels(string s)
    {
        int l = 0;
        int h = s.length() - 1;

        while (l < h)
        {
            if (!isvowel(s[l]))
            {
                l++;
            }
            else if (!isvowel(s[h]))
            {
                h--;
            }
            else
            {
                swap(s[l], s[h]);
                l++;
                h--;
            }
        }

        return s;
    }
};






//leetcode 205 Isomorphic string
class Solution
{
public:
    bool isIsomorphic(string s, string t)
    {
        // if string length is not euqal then return as itis
        int m = s.length();
        int n = t.length();

        int s1[256] = {0};
        int s2[256] = {0};

        if (m != n)
        {
            return false;
        }
        for (int i = 0; i < n; i++)
        {
            // inseritng element for the first time
            if (!s1[s[i]] && !s2[t[i]])
            {
                s1[s[i]] = t[i];
                s2[t[i]] = s[i];
            }
            else if (s1[s[i]] != t[i])
            {
                return false;
            }
            // else if(s2[t[i]]!=s[i])
            // return false;
        }
        return true;
    }
};