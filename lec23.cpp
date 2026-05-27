
//sliding window problem 

#include <iostream>
#include <climits>
    using namespace std;
int main()
{
    int arr[] = {2, -1, 3, -2, 5, 3, -1, 6, 7};
    int n = 9, k = 3;
    int sum = 0, m;
    m = INT_MIN;
    for (int i = 0; i < k; i++)
        sum += arr[i];
    if (sum > m)
        m = sum;
    for (int i = k; i < n; i++)
    {
        int add_in = i;
        int remove_in = i - k;
        sum = sum + arr[add_in] - arr[remove_in];
        m = max(m, sum);
    }
    cout << m << endl;

    return 0;
}

//leetcode find the maximum subarray sum of size K  2461, for all logic in lec 20
class Solution
{
public:
    long long maximumSubarraySum(vector<int> &nums, int k)
    {

        int n = nums.size();
        unordered_map<int, int> freq;

        long long sum = 0;
        long long m = 0;

        int add_in = 0;
        int remove_in = 0;

        // first window
        for (int i = 0; i < k; i++)
        {
            freq[nums[i]]++;
            sum += nums[i];
        }

        if (freq.size() == k)
            m = max(m, sum);

        // sliding window
        for (int i = k; i < n; i++)
        {

            add_in = i;
            remove_in = i - k;

            // remove outgoing element
            sum -= nums[remove_in];
            freq[nums[remove_in]]--;

            if (freq[nums[remove_in]] == 0)
                freq.erase(nums[remove_in]);

            // add incoming element
            sum += nums[add_in];
            freq[nums[add_in]]++;

            // check if all elements are distinct
            if (freq.size() == k)
                m = max(m, sum);
        }

        return m;
    }
};