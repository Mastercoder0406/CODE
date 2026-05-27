// 13th march

//* leetcode 121 Stock buy and sell
class Solution
{
public:
    int maxProfit(vector<int> &prices)
    {
        // using the concept of the 2 variable in the array min=> track of the min day to buy and max profit=>> telling the maximum profit on day ith  and return the max profit, intialize it with 0
        int n = prices.size();
        int maxpt = 0;
        int minpt = prices[0];
        int curr = 0;

        // iterating over the loop
        for (int i = 0; i < n; i++)
        {
            minpt = min(prices[i], minpt);
            curr = prices[i] - minpt;
            // if maxpt > current
            if (curr > maxpt)
                maxpt = curr;
        }
        return maxpt;
    }
};

/// 122 STOCK BUY ANS SELL 2 where we can uy and sell any number of times

class Solution
{
public:
    int maxProfit(vector<int> &prices)
    {
        int n = prices.size();
        int sum = 0;
        // using the concept of the maxima  and minima, if the min=> buy and if maximan then sell
        // condition if the i+1 >i then  we buy at i and sell and see the profit and explore at i+1 in the next iteration

        for (int i = 1; i < n; i++)
        {
            if (prices[i - 1] < prices[i])
            {
                sum += prices[i] - prices[i - 1];
            }
        }
        return sum;
    }
};

// ///** GFG  Equilibrium Point
// Difficulty: EasyAccuracy: 28.13%Submissions: 685K+Points: 2Average Time: 15m
// Given an array of integers arr[], the task is to find the first equilibrium point in the array.

// The equilibrium point in an array is an index (0-based indexing) such that the sum of all elements before that index is the same as the sum of elements after it. Return -1 if no such point exists. */

class Solution
{
public:
    int findEquilibrium(vector<int> &arr)
    {
        // code here
        int n = arr.size();
        // calculating the left and the rigth sum for the index
        vector<int> l(n);
        l[0] = 0;
        for (int i = 1; i < n; i++)
        {
            l[i] = l[i - 1] + arr[i - 1];
        }
        // right sum for indes
        vector<int> r(n);
        r[n - 1] = 0;
        for (int i = n - 2; i >= 0; i--)
        {
            r[i] = r[i + 1] + arr[i + 1];
        }

        // iterating using loop from start if the left suma adn right sum are same
        for (int i = 0; i < n; i++)
        {
            // cout<<i;
            if (l[i] == r[i])
                return i;
        }
        return -1;
    }
};