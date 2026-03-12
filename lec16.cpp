/** 5th march, Reverse array in groups
 */

class Solution
{
public:
    void reverseInGroups(vector<int> &arr, int k)
    {
        // code here
        // reverse using the logic of the start and end
        int n = arr.size();
        for (int i = 0; i < n; i = i + k)
        {
            int s = i;
            int end = min(n - 1, i + k - 1);
            while (s < end)
            {
                swap(arr[s++], arr[end--]);
            }
        }
    }
};

///**LEETCODE 45 MAXIMUM SUBARRAY */

// 1) O(n3) Time
class Solution
{
public:
    int maxSubArray(vector<int> &nums)
    {
        // using O(n3)

        int n = nums.size();
        int max = INT_MIN;
        int sum;
        for (int i = 0; i < n; i++)
        {
            for (int j = i; j < n; j++)
            {
                sum = 0;
                for (int k = i; k <= j; k++)
                {
                    sum += nums[k];
                    if (sum > max)
                        max = sum;
                }
            }
        }
        return max;
    }
};

/// 2) O(n2) time using the prefix method to find the subarray sum

// 2)using O(n2) using the prefix sum
int *prefsum = new int[n];
prefsum[0] = nums[0];
for (int i = 1; i < n; i++)
{
    prefsum[i] = prefsum[i - 1] + nums[i];
}
// iterating the loop
for (int i = 0; i < n; i++)
{
    for (int j = i; j < n; j++)
    {

        // handle the base case when start index is used
        if (i != 0)
            sum = prefsum[j] = prefsum[i - 1];
        else
            sum = prefsum[j];

        if (sum > max)
            max = sum;
    }
}

return max;
}

//*3 using kadane algorithm O(n )

int cs = nums[0];
int os = nums[0];
int n = nums.size();

for (int i = 1; i < n; i++)
{
    // if negative sum then take next eleemnt as the max
    if (cs <= 0)
        cs = nums[i];
    else
        cs = cs + nums[i];

    // checking if cs>os
    if (cs > os)
    {
        os = cs;
    }
}

return os;

//**3rd DUTCH NATIONAL FLAG  */

int mid = 0, low = 0;
int high = nums.size() - 1;
while (mid <= high)
{
    // when 0 comes;
    if (nums[mid] == 0)
    {
        swap(nums[mid++], nums[low++]);
    }

    // 1 case
    else if (nums[mid] == 1)
    {
        mid++;
    }

    else
    {
        swap(nums[mid], nums[high--]);
    }
}
}
