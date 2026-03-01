#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

//**BINARY SEARCH USING LOWERBOUND AND UPPERBOUND */

// int main(){
//     int n;
//     cin >> n;
//     // int *arr = new int[n];
//     vector<int> arr(n);
//     for (int i = 0; i < n;i++)
//         cin >> arr[i];
//     // sort(arr, arr + n);
//     sort(arr.begin(),arr.end());
//     for (int i = 0; i < n; i++)
//         cout<< arr[i]<<" ";
//     // int *ptr = lower_bound(arr.begin(), arr.end(), 100);
//     auto it = lower_bound(arr.begin(), arr.end(), 100);
//     if(it==arr.end())
//         cout << "element not found";
//     else
//         cout << (*it);

//     return 0;
// }

///****METHODS IN ARRAY AND VECTOR */

int main()
{

    int n;
    cin >> n;
    // int *arr = new int[n];
    vector<int> v(n);
    for (int i = 0; i < n; i++)
        cin >> v[i];

    int min = *(min_element(v.begin(), v.end()));
    int max = *(max_element(v.begin(), v.end()));
    cout << "minimum element is n" << min << endl;
    cout << "maximum element is " << max << endl;
    // reverse(v.begin(), v.end());

    // manipulation in methods
    reverse(v.begin + 2, v.end());
    for (int i = 0; i < n; i++)
        cout << v[i] << " ";
    return 0;
}