//17th march
//1) Binary search

class Solution
{
public:
    int search(vector<int> &nums, int target)
    {
        int n = nums.size();
        int s = 0;
        int h = n - 1;
        int mid = (s + h) / 2;
        // binary search algo
        while (s <= h)
        {
            if (nums[mid] == target)
            {
                return mid;
            }
            else if (target < nums[mid])
            {
                h = mid - 1;
            }
            else
            {
                s = mid + 1;
            }
            mid = (h + s) / 2;
        }
        return -1; // if not found element
    }
};




///GFG first negative in window of size k
class Solution
{
public:
    vector<int> firstNegInt(vector<int> &arr, int k)
    {
        // write code here
        int n = arr.size();
        vector<int> soln;

        // using deque to push upcoming negative elem
        deque<int> dq;

        // for 1st winfow
        for (int i = 0; i < k; i++)
        {
            if (arr[i] < 0)
                dq.push_back(i);
        }
        if (dq.empty() == true)
        {
            // cout<<"0"<<" ";
            soln.push_back(0);
        }
        else
        {
            // cout<<arr[dq.front()]<<" ";
            soln.push_back(arr[dq.front()]);
        }

        // for the remaining windows
        int adin = 0;
        int remin = 0;
        for (int i = k; i < n; i++)
        {
            adin = i;
            remin = i - k;
            if (!dq.empty() && dq.front() == remin)
                dq.pop_front();
            // add int
            if (arr[adin] < 0)
                dq.push_back(adin);

            // printing the array
            if (dq.empty() == true)
                soln.push_back(0);
            else
                // cout<<arr[dq.front()]<<" ";
                soln.push_back(arr[dq.front()]);
        }

        return soln;
    }
};



////*LEETCODE 153, find the min in the roatted array
class Solution
{
public:
    int findMin(vector<int> &nums)
    {
        int n = nums.size();
        // base case if array is already sorted and not rotated
        if (nums[0] < nums[n - 1])
            return nums[0];

        // 2 pointer approach to find the min
        int s = 0;
        int e = n - 1;
        int mid = s + (e - s) / 2;

        // it will find the largest element in the array, then return
        while (s < e)
        {
            if (nums[mid] > nums[e]) // here we want minimum element so searching the miniimum in the left side if mid is the peaK, i.e searching the peak of the left
                s = mid + 1;
            else
                e = mid;
            mid = s + (e - s) / 2;
        }
        return nums[mid];
    }
};