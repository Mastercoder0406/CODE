// Leetcode 767 reorganixe string

class Solution
{
public:
    string reorganizeString(string s)
    {
        int c[26] = {0};
        int n = s.length();
        // take the frequency of each element
        for (int i = 0; i < n; i++)
        {
            c[s[i] - 'a']++;
        }

        // get the first highet freq element
        int fre = INT_MIN;
        char ch;
        for (int i = 0; i < 26; i++)
        {
            if (c[i] > fre)
            {
                fre = c[i];
                ch = i + 'a';
            }
        }

        // place the first highest freq element
        int j = 0;
        while (fre > 0 && j < s.size())
        {
            s[j] = ch;
            fre--;
            j += 2;
        }

        // if largest element not able to fit then return "" no reorganie
        if (fre > 0)
        {
            return "";
        }
        c[ch - 'a'] = 0; // make count 0 for highes freq element

        // arrange the remaing element
        for (int i = 0; i < 26; i++)
        {
            while (c[i] > 0)
            {
                j = j >= s.size() ? 1 : j;
                s[j] = i + 'a';
                c[i]--;
                j += 2;
            }
        }
        return s;
    }
};


///leetcode 28, usbstring
class Solution
{
public:
    string reorganizeString(string s)
    {
        int c[26] = {0};
        int n = s.length();
        // take the frequency of each element
        for (int i = 0; i < n; i++)
        {
            c[s[i] - 'a']++;
        }

        // get the first highet freq element
        int fre = INT_MIN;
        char ch;
        for (int i = 0; i < 26; i++)
        {
            if (c[i] > fre)
            {
                fre = c[i];
                ch = i + 'a';
            }
        }

        // place the first highest freq element
        int j = 0;
        while (fre > 0 && j < s.size())
        {
            s[j] = ch;
            fre--;
            j += 2;
        }

        // if largest element not able to fit then return "" no reorganie
        if (fre > 0)
        {
            return "";
        }
        c[ch - 'a'] = 0; // make count 0 for highes freq element

        // arrange the remaing element
        for (int i = 0; i < 26; i++)
        {
            while (c[i] > 0)
            {
                j = j >= s.size() ? 1 : j;
                s[j] = i + 'a';
                c[i]--;
                j += 2;
            }
        }
        return s;
    }
};