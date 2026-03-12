// 11th march

/// 1) leetcode product array
class Solution
{
public:
    vector<int> productExceptSelf(vector<int> &nums)
    {

        int n = nums.size();
        // precomputation
        // 1) calcuate pre product and post product
        int *pre = new int[n];
        int *post = new int[n];
        // pre poduct
        pre[0] = nums[0];
        for (int i = 1; i < n; i++)
            pre[i] = pre[i - 1] * nums[i];
        pre[0] = nums[0];

        // post product
        post[n - 1] = nums[n - 1];
        for (int i = n - 2; i >= 0; i--)
            post[i] = post[i + 1] * nums[i];

        // checking for any index
        vector<int> ans;
        for (int i = 0; i < n; i++)
        {
            if (i == 0) // first element
                ans.push_back(post[1]);

            else if (i == n - 1) // last element
                ans.push_back(pre[n - 2]);

            else // for remaing middle element
                ans.push_back(pre[i - 1] * post[i + 1]);
        }

        return ans;
    }
};