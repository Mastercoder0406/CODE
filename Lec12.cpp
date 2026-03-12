////****LEETCODE COMBINATIONAL SUM 1 */

class Solution
{
public:
    void solve(int index, int target, vector<int> &candidates, vector<vector<int>> &ans, vector<int> &curr)
    {
        // base case if the target is 0
        if (index == candidates.size())
        {
            if (target == 0)
                ans.push_back(curr);

            return;
        }

        // recusrsion tree
        // Left call:-  if element is less then target,call next functn keeping index same and add to curr vector
        if (candidates[index] <= target)
        {
            curr.push_back(candidates[index]);
            solve(index, target - candidates[index], candidates, ans, curr);
            curr.pop_back();
        }
        // right call:- increase index+1 and dont add element
        solve(index + 1, target, candidates, ans, curr);
    }

    vector<vector<int>> combinationSum(vector<int> &candidates, int target)
    {
        vector<vector<int>> ans;
        vector<int> curr;
        solve(0, target, candidates, ans, curr);
        return ans;
    }
};

/****COMBINATIONALS SUM 2 problem 40 */

class Solution
{
public:
    void solve(int index, int target, vector<int> &arr, vector<vector<int>> &ans, vector<int> &curr)
    {
        // base case if target ==0 return
        if (target == 0)
        {
            ans.push_back(curr);
            return;
        }

        // logic :- for loop for each interation and dont take duplicate elements
        for (int i = index; i < arr.size(); i++)
        {
            // to find duplicate elements
            if (i > index && arr[i] == arr[i - 1])
            {
                continue;
            }
            // if the elemnts in arrya are bigger then requires
            if (arr[i] > target)
                break;
            curr.push_back(arr[i]);
            solve(i + 1, target - arr[i], arr, ans, curr);
            curr.pop_back();
        }
    }

    vector<vector<int>> combinationSum2(vector<int> &candidates, int target)
    {
        sort(candidates.begin(), candidates.end());
        vector<vector<int>> ans;
        vector<int> curr;
        solve(0, target, candidates, ans, curr);
        return ans;
    }
};