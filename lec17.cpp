// 7th march

//*GFG Leader in Array

class Solution
{
public:
    vector<int> leaders(vector<int> &arr)
    {
        // code here
        vector<int> soln;
        int n = arr.size();
        // last element is always a leader
        soln.push_back(arr[n - 1]);
        // soln.insert(arr[n-1],soln.end());

        int max = arr[n - 1];

        // starting from last check if the n-1 element > nth element using max
        for (int i = n - 2; i >= 0; i--)
        {
            if (arr[i] >= max)
            {
                max = arr[i];
                soln.push_back(arr[i]);
                // soln.insert(arr[i],)
            }
        }
        reverse(soln.begin(), soln.end());
        return soln;
    }
};

//**2) Merged without extras space */

class Solution
{
public:
    void mergeArrays(vector<int> &a, vector<int> &b)
    {
        // code here
        int n = a.size();
        int m = b.size();

        int i = n - 1;
        int j = 0;

        // start from first array(last) and second array first
        while (i >= 0 && j < m)
        {
            if (a[i] > b[j])
            {
                swap(a[i--], b[j++]);
            }
            else
                break;
        }
        sort(a.begin(), a.end());
        sort(b.begin(), b.end());
    }
};

///*3 Wave array GFG Given an sorted array arr[] of integers. Sort the array into a wave-like array(In Place). In other words, arrange the elements into a sequence such that arr[1] >= arr[2] <= arr[3] >= arr[4] <= arr[5] ..... and so on. If there are multiple solutions, find the lexicographically smallest one.

class Solution
{
public:
    void sortInWave(vector<int> &arr)
    {
        // code here
        int n = arr.size();
        for (int i = 0; i + 1 < n; i = i + 2)
        {
            swap(arr[i], arr[i + 1]);
        }
    }
};

4 /**** LEETCODE HARD PROBLEM 41 First missing number */

    /*** without using long int just normal int */
    class Solution
{
public:
    int firstMissingPositive(vector<int> &nums)
    {
        int n = nums.size();
        int curr;
        int chair;

        // placing the element in the correct position
        for (int i = 0; i < n; i++)
        {
            curr = nums[i];
            chair = nums[i] - 1;

            // to handle negative element and greater element
            if (curr > 0 && curr <= n)
            {
                if (curr != nums[chair])
                {
                    swap(nums[i], nums[chair]);
                    i--;
                }
            }
        }

        // for loop to check the missing element
        for (int i = 0; i < n; i++)
        {
            if (nums[i] != i + 1)
            {
                return i + 1;
            }
        }
        return n + 1;
    }
};

with longclass Solution{
    public :
        int firstMissingPositive(vector<int> & nums){
            int n = nums.size();
// int curr;
// int chair;

// regular int will not work
long int curr;
long int chair;
// placing the element in the correct position
for (int i = 0; i < n; i++)
{
    curr = nums[i];
    chair = curr - 1;

    // to handle negative element and greater element
    if (curr > 0 && curr <= n)
    {
        if (curr != nums[chair])
        {
            swap(nums[i], nums[chair]);
            i--;
        }
    }
}

// for loop to check the missing element
for (int i = 0; i < n; i++)
{
    if (nums[i] != i + 1)
    {
        return i + 1;
    }
}
return n + 1;
}
}
;



