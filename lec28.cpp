// GFG Number of  Inversion paris

class Solution
{
public:
    int merge(vector<int> &arr, int s, int mid, int e)
    {
        int inv = 0;
        int i = s;
        int j = mid + 1;
        // sort the functions
        vector<int> sorted;
        while (i <= mid && j <= e)
        {
            if (arr[i] < arr[j])
            {
                sorted.push_back(arr[i]);
                i++;
            }

            else
            {

                sorted.push_back(arr[j]);
                inv += mid - i + 1;
                j++;
            }
        }
        while (i <= mid)
        {
            sorted.push_back(arr[i]);
            i++;
        }

        while (j <= e)
        {
            sorted.push_back(arr[j]);
            j++;
        }

        //  copy back
        for (int k = s; k <= e; k++)
        {
            arr[k] = sorted[k - s];
        }
        return inv;
    }

    int mergesort(vector<int> &arr, int s, int e)
    {
        if (s >= e)
            return 0;
        int mid = (s + e) / 2;
        // it will receive
        int inv = 0;
        inv += mergesort(arr, s, mid);     // left subarray
        inv += mergesort(arr, mid + 1, e); // right subarray
        // merging the array
        inv += merge(arr, s, mid, e);
        return inv;
    }

    int inversionCount(vector<int> &arr)
    {
        // Code Here
        // using divide and conquer approach of mergesort
        int n = arr.size();
        return mergesort(arr, 0, n - 1);
    }
};






////** GFG number of distinct elements inthe subarray of szie k */

class Solution
{
public:
    vector<int> countDistinct(vector<int> &arr, int k)
    {
        // code here
        vector<int> soln;
        // using map
        int n = arr.size();
        unordered_map<int, int> ref;
        int count = 0;
        // calcuate the first window

        for (int i = 0; i < k; i++)
        {
            if (ref.find(arr[i]) == ref.end())
            {
                ref[arr[i]]++;
                count++;
            }
            else
                ref[arr[i]]++;
        }

        soln.push_back(count);

        // remainfg windows
        int addin = 0;
        int rmv = 0;

        for (int i = k; i < n; i++)
        {
            addin = i;
            rmv = i - k;

            // for removing the last index element
            //  if the element becomes zero,delete it from the map
            int temp = arr[rmv];
            ref[temp]--;
            if (ref[temp] == 0)
            {
                ref.erase(temp);
                count--;
            }

            if (ref.find(arr[addin]) == ref.end())
            {
                ref[arr[addin]]++;
                count++;
            }
            else
                ref[arr[addin]]++;
            soln.push_back(count);
        }
        return soln;
    }
};