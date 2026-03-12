#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

//***** SPOJ Problem (cumulative sum of query) */

/**CSUMQ - Cumulative Sum Query
no tags

William Macfarlane wants to look at an array.

You are given a list of N numbers and Q queries. Each query is specified by two numbers i and j; the answer to each query is the sum of every number between the range [i, j] (inclusive).

Note: the query ranges are specified using 0-based indexing. */

int main()
{
    int n;
    cout << "enter the Size of the array" << endl;
    cin >> n;
    int *arr = new int[n];
    for (int i = 0; i < n; i++)
    {
        cin >> arr[i];
    }

    // Calculate the Prefix sum( sum of the elements of the array till index)
    int *prefsum = new int[n];
    for (int i = 0; i < n; i++)
    {
        if (i == 0)
            prefsum[i] = arr[i];
        prefsum[i] = prefsum[i - 1] + arr[i];
    }

    // Take the input for QuerY( we want sum for which index till which index )
    int Query;
    cin >> Query;

    while (Query--)
    {
        // input for two range integers
        int a, b;
        cin >> a >> b;
        int sum = 0;
        sum = prefsum[b]; // if the start index a is 0
        // if start index is greater than zero
        if (a - 1)
        {
            sum = prefsum[b] - prefsum[a - 1];
        }
        cout << sum;
    }
}

///** HW QUESTIONS */
/**Kt min element GFG */
class Solution
{
public:
    int kthSmallest(vector<int> &arr, int k)
    {
        // code here
        priority_queue<int, vector<int>, greater<int>> pq;
        // insert in the heap
        for (int i = 0; i < arr.size(); i++)
        {
            pq.push(arr[i]);
        }
        int small = 0;
        // remove the top elemetn
        for (int i = 1; i <= k; i++)
        {
            if (i == k)
                small = pq.top(); /// as pop() returns void then it cant be assigned to variable so top is used;
            pq.pop();
        }
        return small;
    }
};

//*2 kth max element
class Solution
{
public:
    int findKthLargest(vector<int> &nums, int k)
    {

        // insert element in the priotiy queue(max heap)
        priority_queue<int> pq;
        for (int i = 0; i < nums.size(); i++)
        {
            pq.push(nums[i]);
        }

        // pop the top element for the max
        int max = 0;
        // if(nums.size()==1)
        // max=nums[0];
        for (int i = 1; i <= nums.size(); i++)
        {
            if (i == k)
            {
                max = pq.top();
            }
            pq.pop(); // pop does not return anything so use top to assing top elemnt to variable
        }
        return max;
    }
};

//** LEETCODE 349 Instersection  of 2 array  */

class Solution
{
public:
    vector<int> intersection(vector<int> &nums1, vector<int> &nums2)
    {
        // brute force
        unordered_set<int> s;

        // enter array 1 element in set
        for (int i = 0; i < nums1.size(); i++)
        {
            s.insert(nums1[i]);
        }

        // now if the element of nums2 is in set, then means element is present in both the array then push that elemnt to vectot

        unordered_set<int> p;
        for (int i = 0; i < nums2.size(); i++)
        {
            if (s.find(nums2[i]) != s.end())
            {
                p.insert(nums2[i]);
            }
        }

        vector<int> soln(p.begin(), p.end()); /// converting  set to vector

        return soln;
    }
};