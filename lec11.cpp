//Permutation 2 LEETCODE

class Solution
{
public:
    void solve(int index, int n, vector<int> nums, vector<vector<int>> &soln)
    {
        // base case
        if (n == index)
        {
            soln.push_back(nums);
            return;
        }

        // recursive call using for loop for index
        unordered_set<int> s; // set for finding thr duplicate
        for (int i = index; i < n; i++)
        {
            if (s.find(nums[i]) != s.end()) // if the element is present in the set then it will return the element and and the case is true, therefore continue and dont take that bracnh,
                // if new element then condition fails and insert that element in set
                continue;
            s.insert(nums[i]);
            swap(nums[i], nums[index]);
            solve(index + 1, n, nums, soln);
            swap(nums[i], nums[index]);
        }
    }

    vector<vector<int>> permuteUnique(vector<int> &nums)
    {
        int n = nums.size();
        vector<vector<int>> soln;
        solve(0, n, nums, soln);
        return soln;
    }
};