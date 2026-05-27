lleetcode 242 count anagram

    class Solution
{
public:
    bool isAnagram(string s, string t)
    {

        // checking the length is same or not
        if (s.length() != t.length())
            return false;
        /// using hash map logic using array
        int count[256] = {0};

        // make count or frequency of each greater than 1
        for (int i = 0; i < s.length(); i++)
        {
            count[s[i]]++;
            count[t[i]]--;
        }

        // again traverse the loop to know anagram or not
        for (int i = 0; i < 256; i++)
        {
            if (count[i] > 0)
            {
                return false;
            }
        }
        return true;
    }
};

/// GFFG Repeated char
class Solution
{
public:
    char firstRep(string s)
    {
        // code here.

        // usign hash functin approach
        int count[256] = {0};
        int len = s.size();

        // traverse the array to get the count
        for (int i = 0; i < len; i++)
        {
            count[s[i]]++;
        }

        // second traverse if count >1 return that character first
        for (int i = 0; i < len; i++)
        {
            if (count[s[i]] > 1)
            {
                return s[i]; // return the character whose count is greater than1
            }
        }
        return '#';
    }

    
};


// GFG reversla of the string
class Solution
{
public:
    int countMinReversals(string s)
    {
        // code here
        // if the length of string is odd return -1
        if ((s.length() % 2) != 0)
            return -1;
        int n = s.length();
        // stack
        int c1 = 0; // left bracket
        int c2 = 0; // right bracket
        stack<char> st;
        for (int i = 0; i < n; i++)
        {
            if (s[i] == '{')
            {
                c2++; // increase the count for right bracket occurenc at will balance
                st.push('{');
            }
            else if (s[i] == '}' && !st.empty())
            {
                c2--; // if there is { in the stack the pop means no balancing required
                st.pop();
            }
            else
            {
                c1++;
            }
        }

        // count the number of reversals
        int count = 0;
        if (c1 % 2 == 0)
        {
            count += (c1 / 2);
        }
        else
        {
            count += (c1 / 2) + 1;
        }

        if (c2 % 2 == 0)
        {
            count += (c2 / 2);
        }
        else
        {
            count += (c2 / 2) + 1;
        }

        return count;
    }
};



/// lletcode 49 group anagram
class Solution
{
public:
    vector<vector<string>> groupAnagrams(vector<string> &strs)
    {
        // use map and sort {using sort group the sam element in the map}
        map<string, vector<string>> mp;

        for (auto s : strs)
        {
            string temp = s;
            sort(temp.begin(), temp.end()); // sort the string alphabetically
            mp[temp].push_back(s);          //{eat, tea in same map group as aet}
        }

        vector<vector<string>> result;
        // iterating over the map to add the result
        for (auto it = mp.begin(); it != mp.end(); it++)
        {
            result.push_back(it->second);
        }

        return result;
    }
};