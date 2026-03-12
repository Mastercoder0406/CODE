#include <iostream>
#include <cstring>
#include <vector>
using namespace std;

int main()
{
    int arr[] = {10, 20, 30, 40, 50};
    // Reversing an array method 1 using for loop
    cout << sizeof(arr) / sizeof(arr[0]) << endl;
    int n = sizeof(arr) / sizeof(arr[0]);
    // logic1 using forr loop and swap
    //  for (int i = 0; i < (n / 2);i++)
    //  {
    //      swap(arr[i], arr[n - i - 1]);
    //  }

    // Logic 2 using while loop and 2 pointer approach
    int i = 0;
    int j = n - 1;
    while (i < j)
    {
        swap(arr[i], arr[j]);
        i++;
        j--;
    }

    for (int i = 0; i < n; i++)
    {
        cout << arr[i] << " ";
    }
    return 0;
}

//**LEETCODE PROBLEM 283 MOVE XEROES TO END */

class Solution
{
public:
    void moveZeroes(vector<int> &nums)
    {
        /// 2 pointer approach to k=> rpleace with element, and i= to find non zero element
        int k = 0;
        for (int i = 0; i < nums.size(); i++)
        {
            if (nums[i] != 0)
            {
                nums[k] = nums[i];
                k++;
            }
        }
        // remaing array fill 0;
        for (int i = k; i < nums.size(); i++)
        {
            nums[i] = 0;
        }
    }
};

///***PROBLEM 75 sort colour */
class Solution
{
public:
    void sortColors(vector<int> &nums)
    {
        // take count of eaech element
        int c1 = 0;
        int c2 = 0;
        int c3 = 0;
        for (int i = 0; i < nums.size(); i++)
        {
            if (nums[i] == 0)
                c1++;
            if (nums[i] == 1)
                c2++;
            if (nums[i] == 2)
                c3++;
        }

        // now place the elemnt each
        // place 0
        int count = 0;
        for (int i = count; i < c1; i++)
        {
            nums[i] = 0;
        }
        count = count + c1;
        // place 1
        for (int i = count; i < (count + c2); i++)
        {
            nums[i] = 1;
        }
        count = count + c2;

        // place 2
        for (int i = count; i < (count + c3); i++)
        {
            nums[i] = 2;
        }
    }
};