#include <iostream>
#include <cstring>
#include <vector>
using namespace std;

//**LEETCODE PROBLEM of keypad number 17 */

// void generate(int index, string input, string output, string map[])
// {
//     if (index == input.size())
//     {
//         cout << output << endl;
//         return;
//     }

//     // exxtracting the Numeric val from input
//     int x = input[index] - '0';
//     string val = map[x]; // value of string
//     if (val.size() == 0)
//     {
//         generate(index + 1, input, output, map);
//     }
//     else
//     {
//         for (int i = 0; i < val.size(); i++)
//         {
//             generate(index + 1, input, output + val[i], map);
//         }
//     }
// }

// int main()
// {
//     string map[] = {"", "", "abc", "def", "ghi", "jkl", "mno", "pqrs", "tuv", "wxyz"};
//     string input;
//     cout << "ENter the Input number whose combination you want" << endl;

//     cin >> input;
//     string output = "";
//     generate(0, input, output, map);
//     return 0;
// }






//** */ using vector to store  and return

void generate(int index, string input, string output, string map[],vector<string>&ans)
{
    if (index == input.size())
    {
        // cout << output << endl;
        ans.push_back(output);
        return;
    }

    // exxtracting the Numeric val from input
    int x = input[index] - '0';
    string val = map[x]; // value of string
    if (val.size() == 0)
    {
        generate(index + 1, input, output, map,ans);
    }
    else
    {
        for (int i = 0; i < val.size(); i++)
        {
            generate(index + 1, input, output + val[i], map,ans);
        }
    }
}

int main()
{
    string map[] = {"", "", "abc", "def", "ghi", "jkl", "mno", "pqrs", "tuv", "wxyz"};
    string input;
    cout << "ENter the Input number whose combination you want" << endl;

    cin >> input;
    string output = "";
    vector<string> ans;
    generate(0, input, output, map,ans);
    for(auto a:ans){
        cout << a << endl;
    }
    return 0;
}




// Leetcode SOLUTION OF PROBLEM 17

// class Solution
// {
// public:
//     vector<string> map = {
//         "", "", "abc", "def", "ghi", "jkl", "mno", "pqrs", "tuv", "wxyz"};
//     void generate(int index, string digits, string output, vector<string> &ans)
//     {
//         // base case
//         if (index == digits.size())
//         {
//             ans.push_back(output);
//             return;
//         }

//         int x = digits[index] - '0';
//         string val = map[x];
//         if (val.size() == 0)
//         {
//             generate(index + 1, digits, output, ans);
//         }
//         else
//         {
//             for (int i = 0; i < val.size(); i++)
//             {
//                 generate(index + 1, digits, output + val[i], ans);
//             }
//         }
//     }

//     vector<string> letterCombinations(string digits)
//     {
//         // vector of combinations
//         vector<string> ans;
//         if (digits.size() == 0)
//         {
//             return ans;
//         }
//         string output = "";
//         generate(0, digits, output, ans);
//         return ans;
//     }
// };