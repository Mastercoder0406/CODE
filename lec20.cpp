// //10th March  Medium laevel problems

// //1) chocalte distribution problem
// class Solution
// {
// public:
//     int findMinDiff(vector<int> &a, int m)
//     {
//         // code here
//         int n = a.size();
//         // sort the array
//         sort(a.begin(), a.end());

//         int diff = INT_MAX;
//         // using sliding window protocol

//         // traversing the loop
//         for (int i = 0; i < (n - m + 1); i++)
//         {
//             int cdiff = a[i + m - 1] - a[i];
//             if (cdiff < diff)
//                 diff = cdiff;
//         }

//         // diff appraoch
//         for (int i = 0, j = m - 1; j < n; i++, j++)
//         {
//             int cdiff = a[j] - a[i];
//             if (cdiff < diff)
//                 diff = cdiff;
//         }

//         return diff;
//     }
// };

// /// LEETCODE 2461:- if elements are not distinct class Solution {
// public:
// long long maximumSubarraySum(vector<int> &nums, int k)
// {
//     // my appraoch
//     int n = nums.size();

//     // prefix sum calculation( calcilate the sum till each element)
//     vector<int> ps(n);
//     ps[0] = nums[0];
//     for (int i = 1; i < n; i++)
//         ps[i] = ps[i - 1] + nums[i];

//     // using the sliding windwo concept
//     int sum = ps[k - 1];
//     for (int i = k; i < n; i++)
//     {
//         int csum = ps[i] - ps[i - k]; // in the prefix sum array start from the next window as previous window already taken by sum
//         if (csum > sum)
//             sum = csum;
//     }
//     return sum;
// }
// }
// ;

// /// for disticnct elemetn in prefix sum

// ///* leetcode 31 NEXt permuation

// class Solution
// {
// public:
//     void nextPermutation(vector<int> &nums)
//     {

//         // find the breakpoint
//         int brkpt;
//         int n = nums.size();
//         for (int i = n - 2; i >= 0; i--)
//         {
//             if (nums[i] < nums[i + 1])
//             {
//                 brkpt = i;
//                 break;
//             }
//         }

//         // if array end element and it is sorted in reverse order then
//         if (brkpt = -1)
//         {
//             reverse(nums.begin(), nums.end());
//             return;
//         }

//         // if breakpoint found traversing the array
//         int j;
//         for (j = n - 1; j > brkpt; j--)
//         {
//             if (nums[j] > nums[brkpt])
//             {
//                 break;
//             }
//         }
//         swap(nums[j], nums[brkpt]);
//         reverse(nums.begin() + brkpt + 1, nums.end());
//         // sort(nums.brkpt+1,nums.end());
//     }
// };

///** GCD  of the numbers leaving range  s and e */
#include <iostream>
#include <vector>
#include <algorithm>
#include <numeric>

using namespace std;

int main()
{

    cout << "Enter the Number in the array" << endl;
    int size = 5;
    vector<int> n(size);
    for (int i = 0; i < size; i++)
        cin >> n[i];

    cout << "ENter the start index of leaving array" << endl;
    int s;
    cin >> s;
    cout << "ENter the end index of leaving array" << endl;
    int e;
    cin >> e;

    // calcuate the forward gcd and backward Gcd

    int *fgcd = new int[size];
    int *bgcd = new int[size];

    // forward gcd
    fgcd[0] = n[0];
    for (int i = 1; i < size; i++)
        fgcd[i] = __gcd(fgcd[i - 1], n[i]);

    // backward gcd
    bgcd[size - 1] = n[size - 1];
    for (int i = size - 2; i >= 0; i--)
        bgcd[i] = __gcd(bgcd[i + 1], n[i]);

    // for any range gcd
    int l = fgcd[s - 1];
    int r = bgcd[e + 1];

    int gcde = __gcd(l, r);
    cout << " The GCD of the range is " << gcde;

    return 0;
}