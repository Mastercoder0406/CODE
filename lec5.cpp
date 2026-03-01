#include <iostream>
#include <cstring>
#include <vector>
using namespace std;


///***PRINTING THE POWER SET OF ELEMENT */

// void power(int index, int len, int arr[], vector<vector<int>>&ans, vector<int>curr)
// {//base case 
//     if(index==len){
//         ans.push_back(curr);
//         return;
//     }

//     //push one eleme in curr
//     curr.push_back(arr[index]);
//     //call1
//     power(index + 1, len, arr, ans, curr);
//     //pop the elem (backtracking)
//     curr.pop_back();
//     power(index + 1, len, arr, ans, curr);
// }

// int main(){
//     int n;
//     cout << "Enter the Size of array" << endl;
//     cin >> n;
//     int *arr = new int[n];
//     for (int i = 0; i < n;i++)
//         cin >> arr[i];
//     vector<int> curr;
//     vector<vector<int>> ans;
//     power(0, n, arr, ans, curr);


//     //Printing the Output
//     cout << "The power set is" << endl;
//     for(auto vec:ans){
//         cout << "[";
//         for(auto ele:vec){
//             cout << ele << "";
//                     }
//                     cout << "]";
//                     cout << endl;
//     }

//     return 0;
// }



///****ALL PERMUTATION OF STRING */

void permutation(int index, string input, vector<string>&ans){
    if(index==input.size()){
        ans.push_back(input);
        return;
    }

    // swaping of the elements
    for (int j = index; j < input.size(); j++)
    {
        swap(input[index], input[j]);
        permutation(index + 1, input, ans);
        swap(input[index], input[j]);
    }
}


int main(){
    string input;
    cin >> input;
    vector<string> ans;
    permutation(0, input, ans);

    for(auto elem: ans){
        cout << elem << endl;
    }
}