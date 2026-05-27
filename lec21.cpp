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



////2 GFG Trapping Raiwater
class Solution
{
public:
    int maxWater(vector<int> &arr)
    {
        // code here
        // using the concept of left side max and right side max
        int n = arr.size();
        // calculate the left side maximum
        vector<int> lmax(n);
        lmax[0] = arr[0];
        for (int i = 1; i < n; i++)
        {
            lmax[i] = max(lmax[i - 1], arr[i]);
            // cout<<lmax[i];
        }

        // calculate the rightside maximum
        vector<int> rmax(n);
        rmax[n - 1] = arr[n - 1];
        for (int i = n - 2; i >= 0; i--)
        {
            rmax[i] = max(rmax[i + 1], arr[i]);
        }

        // calcuate sum for the raindwater
        int sum = 0;
        for (int i = 1; i < n - 1; i++)
        {
            sum += min(lmax[i], rmax[i]) - arr[i];
        }
        return sum;
    }
};