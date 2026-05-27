//18th mar
//** last occurence of the nnumber  */
#include <iostream>
#include <bits/stdc++.h>
using namespace std;
int lastocc(int arr[], int n, int key)
{
    int s = 0, e = n - 1;
    int answer = -1;
    int mid = s + (e - s) / 2; // (s+e)/2
    while (s <= e)
    {
        if (arr[mid] == key)
        {
            answer = mid;
            s = mid + 1;
        }
        else if (key > arr[mid])
            s = mid + 1;
        else
            e = mid - 1;
        mid = s + (e - s) / 2;
    }
    return answer;
}
int main()
{
    int arr[] = {2, 3, 4, 4, 4, 4, 5, 6};
    int key = 4;
    int n = 8;
    int index = lastocc(arr, n, key);
    cout << " index is " << index << endl;

    return 0;
}




//*** LEETCODE 34 First and the last aoccurenc of the number  */

class Solution
{
public:
    int firstoccurence(vector<int> &num, int n, int tar)
    {
        // using the binary search method
        int s = 0;
        int l = n - 1;
        int mid = (s + l) / 2;
        int ans = -1;
        while (s <= l)
        {
            if (num[mid] == tar)
            {
                ans = mid;
                l = mid - 1;
            }
            else if (tar > num[mid])
                s = mid + 1;
            else
                l = mid - 1;
            mid = (s + l) / 2;
        }
        return ans;
    }
    int lastoccurence(vector<int> &num, int n, int tar)
    {
        // using the binary search method
        int s = 0;
        int l = n - 1;
        int mid = (s + l) / 2;
        int ans = -1;
        while (s <= l)
        {
            if (num[mid] == tar)
            {
                ans = mid;
                s = mid + 1;
            }
            else if (tar > num[mid])
                s = mid + 1;
            else
                l = mid - 1;
            mid = (s + l) / 2;
        }
        return ans;
    }

    vector<int> searchRange(vector<int> &nums, int target)
    {
        int n = nums.size();
        vector<int> soln;
        soln.push_back(firstoccurence(nums, n, target));
        soln.push_back(lastoccurence(nums, n, target));
        return soln;
    }
};




//**852 FInd the peak element in the array */

class Solution
{
public:
    int peakIndexInMountainArray(vector<int> &arr)
    {
        // using binary logic
        int n = arr.size();
        int s = 0, e = n - 1;
        int mid = s + (e - s) / 2;
        while (s < e)
        {
            if (arr[mid] < arr[mid + 1])
                s = mid + 1;
            else
                e = mid; // if the next elemet are smaller in the rag then no meaning in searchin ghte left array so end index is mid i.e( automaticll the peak element )

            mid = s + (e - s) / 2;
        }
        return e;
    }
};




//twos sum for any array
class Solution
{
public:
    vector<int> twoSum(vector<int> &nums, int target)
    {
        // usinf map
        // using sort
        int n = nums.size();
        sort(nums.begin(), nums.end());
        int l = 0;
        int r = n - 1;
        // using while loop and 2 pointer to left and right
        vector<int> soln;
        while (l < r)
        {
            if (nums[l] + nums[r] == target)
            {
                soln.push_back(l);
                soln.push_back(r);
                return soln;
            }

            // if sum is greater then target then move right back
            else if (nums[l] + nums[r] > target)
            {
                r--;
            }
            // if sum is less then target then move  left forward
            if (nums[l] + nums[r] < target)
            {
                l++;
            }
        }
        return {};
    }
};