// Leetcod 443  String compression
class Solution
{
public:
    int compress(vector<char> &c)
    {
        int n = c.size();
        vector<char> v;

        int cnt = 1;

        for (int i = 1; i <= n; i++)
        {
            if (i == n || c[i] != c[i - 1])
            {

                // add character
                v.push_back(c[i - 1]);

                // add count if >1
                if (cnt > 1)
                {
                    string s = to_string(cnt);
                    for (char ch : s)
                    {
                        v.push_back(ch);
                    }
                }

                cnt = 1; // reset
            }
            else
            {
                cnt++;
            }
        }

        // copy back to original array (optional for LC)
        for (int i = 0; i < v.size(); i++)
        {
            c[i] = v[i];
        }

        return v.size();
    }
};