///8th march


//*1) Problem i Duplicate in the array

class Solution
{
public:
    bool containsDuplicate(vector<int> &nums)
    {
        int n = nums.size();
        sort(nums.begin(), nums.end());

        // iterating over aray to find the duplicate element
        for (int i = 0; i < n - 1; i++)
        {
            if (nums[i] == nums[i + 1])
                return true;
        }
        return false;
    }
};




//2 missing number in array
class Solution
{
public:
    int missingNum(vector<int> &arr)
    {
        // code here
        // calculate the sum of the n eleemtns
        int sum = 0;
        int n = arr.size() + 1; // since the elements are total of n-1
        for (int i = 1; i <= n; i++)
            sum += i;

        // calculate the sum of the elements in the array

        int givensum = 0;
        for (int i = 0; i < arr.size(); i++)
            givensum += arr[i];

        return sum - givensum;
    }
};


//3 Merge the array
class Solution
{
public:
    void merge(vector<int> &nums1, int m, vector<int> &nums2, int n)
    {
        // using merge algorithm
        int nums[n + m];
        int i = 0;
        int j = 0;
        int k = 0;
        while (i < m && j < n)
        {

            if (nums1[i] == nums2[j])
            {
                nums[k++] = nums1[i++];
                nums[k++] = nums2[j++];
            }
            // from array 1
            else if (nums1[i] < nums2[j])
            {
                nums[k++] = nums1[i++];
            }
            // from array 2
            else if (nums1[i] >= nums2[j])
            {
                nums[k++] = nums2[j++];
            }
        }

        // copy the remaing items from array if remaing
        while (i < m)
        {
            nums[k++] = nums1[i++];
        }
        while (j < n)
        {
            nums[k++] = nums2[j++];
        }
        // copy elements from array we created to array nums
        for (int i = 0; i < nums1.size(); i++)
        {
            nums1[i] = nums[i];
        }
    }
};