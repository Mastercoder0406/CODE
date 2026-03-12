///**GFG PROBLEM OF move all negative elemnt to end'  */

/****Given an unsorted array arr[ ] having both negative and positive integers. The task is to place all negative elements at the end of the array without changing the order of positive elements and negative elements.

Note: Don't return any array, just in-place on the array. */
class Solution
{
public:
    void segregateElements(vector<int> &arr)
    {
        // Your code goes here
        int j = 0;
        int n = arr.size();
        int *a = new int[n];

        // for loop to place +ve elem first
        for (int i = 0; i < n; i++)
        {
            if (arr[i] >= 0)
            {
                a[j++] = arr[i];
            }
        }

        // for loop for -ve elem
        for (int i = 0; i < n; i++)
        {
            if (arr[i] < 0)
            {
                a[j++] = arr[i];
            }
        }

        // copy the array to arr
        for (int i = 0; i < n; i++)
        {
            arr[i] = a[i];
        }
    }
};