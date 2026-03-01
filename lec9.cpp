#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;
// using array
//
//  bool kyaswapkaruyanahi(int x, int y)
//  { // comparator function
//      if (x < y)
//          return true;
//      return false;
//  }
//  int main()
//  {
//      int n;
//      cin >> n;
//      int *arr = new int[n];
//      for (int i = 0; i < n; i++)
//          cin >> arr[i];
//      for (int i = 0; i < n; i++)
//      {
//          for (int j = i + 1; j < n; j++)
//          {
//              if (kyaswapkaruyanahi(arr[i], arr[j])) // logic
//                  swap(arr[i], arr[j]);
//          }
//      }
//      for (int i = 0; i < n; i++)
//          cout << arr[i] << "  ";
//      cout << endl;

//     return 0;
// }

///***USING VECTOR */

// comparator function(sort function for first in ascending and second in descending)
bool comparator(pair<int, int> a, pair<int, int> b)
{
    if (a.first != b.first)
    {
        if (a.first > b.first)
            return true;
        return false;
    }
    // second part
    else
    {
        if (a.second < b.second)
            return true;
        return false;
    }
}

/// bool comp for sort STL
bool comp(int a, int b)
{
    // Old logic
    //  if(a>b){
    //      return true;
    //  }
    //  else
    //     return  false;

    // new logic for SORT STL LIBRSRY
    return a < b; // ifascending order
    // return a>b; // for descending order
}

int main()
{
    int n;
    cin >> n;
    vector<pair<int, int>> v(n);
    // for (int i = 0; i < n;i++)
    //     cin >> v[i].first >> v[i].second;

    // //sort function for first in ascending and second in descending
    // for (int i = 0; i < n;i++){
    //     for (int j = i + 1; j < n;j++){
    //         if(comparator(v[i],v[j])){  //compare
    //             swap(v[i], v[j]);
    //         }
    //     }
    // }

    // // for (int i = 0; i < n; i++)
    // // {

    // //         if (comparator())
    // //         {
    // //             swap(v[i], v[j]);
    // //         }

    // // }
    // for (int i = 0; i < n; i++)
    //         cout << v[i].first << " " << v[i].second << endl;

    int arr[] = {100, 20, 50, 70, 60};
    sort(arr, arr + 5, comp);
    for (int i = 0; i < n; i++)
    {
        cout << arr[i] << " ";
    }
    return 0;
    // comp return
}
