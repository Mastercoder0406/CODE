#include <iostream>
#include <vector>
#include <algorithm>

#include <unordered_map>

using namespace std;

// find Frequency of the element

// void count(int arr[], int n)
// {
//     unordered_map<int, int> m;
//     for (int i = 0; i < n; i++)
//         m[arr[i]]++;
//     for (auto x : m)
//         cout << x.first << " " << x.second << endl;
// }

// int main()
// {
//     int a[] = {2, 3, 4, 1, 2, 3};
//     int n = sizeof(a) / sizeof(a[0]); // size of the array
//     count(a, n);
//     return 0;
// }

// //2 leetcode 26 remoce duplicate
// class Solution
// {
// public:
//     int removeDuplicates(vector<int> &nums)
//     {
//         int n = nums.size();
//         int i, j = 0;
//         while (j < n)
//         {
//             if (nums[i] != nums[j])
//             {
//                 i = i + 1;
//                 nums[i] = nums[j];
//             }
//             j++;
//         }
//         return i + 1;
//     }
// };

/// 7 the pair of arry, find symmetric pair

// int main(){

//     int n = 5;
//     int p[5][2] = {(1, 2), (4, 5), (3, 1), (5, 4), (2, 1)};
//     cout << "Symmetric pairs are:" << endl;
//     for (int i = 0; i < n;i++){
//         for (int j = i+1; j < n;j++){
//   if(p[j][0]==p[i][1] && p[j][1]==p[i][0]){
//       cout << "(" << p[i][1] << ")" << " ";
//   }

//         }
//     }

//         return 0;
// }

//**8th Equilibrium Point */
// int main()
// {

//     int n = 6;
//     int arr[] = {1, 1, 1, 1, 1, 1};
//     // calculate  the sum of the array or prefix sum and sufix sum
//     int prefix_sum[n];
//     int suffix_sum[n];

//     // calcuate prefix sum
//     prefix_sum[0] = arr[0];
//     for (int i = 1; i < n; i++)
//     {
//         prefix_sum[i] = prefix_sum[i - 1] + arr[i];
//     }
//     // calculate the suffix sum
//     suffix_sum[n - 1] = arr[n - 1];
//     for (int i = n - 2; i >= 0; i--)
//     {
//         suffix_sum[i] = suffix_sum[i + 1] + arr[i];
//     }

//     // checking left su and right sum
//     int flag = 0;
//     int equib;
//     for (int i = 0; i < n; i++)
//     {//for equilibrium left sum and right sum should be equal
//         if (suffix_sum[i] == prefix_sum[i])
//         {
//             flag = 1;
//             equib = i + 1;
//         }
//     }

//     if (flag == 1)
//     {
//         cout << equib;
//     }
//     else
//         cout << "-1";
//     return 0;
// }




//**SESSINO 2 */

///1) palindrome

// int main(){
//     string str;
//     cin >> str;
//     int start = 0, end = str.length() - 1;
//     while(start<end){
//         if(str[start]!=str[end]){
//             cout << "Not a palindrome";
           
//             return 0;
//         }
//         start = start + 1;
//         end = end - 1;
//     }

//     return 0;
// }


//2 Remove vovwels

// int main()
// {
//     string str;
//     cin >> str;
//     string vowels= "aeiouAEIOU";
//     string res = " ";
//     cout << str.find('a');
//     for (char c : str)
//     {
//         if (vowels.find(c) == string::npos)
//             res += c;
//     }
//    cout <<res;

//    return 0;
// }


//3 to convert to uppercase the first and last char of word

// int main()
// {
//     string str;
//     cout << "Enter a string"<<endl;
//     getline(cin,str);
//     string vowels = "aeiouAEIOU";
//     string res = " ";

//     int n = str.length();
//     for (int i = 0; i < n;i++)
//     {//for staring and end case
//         if(i==0||i==n-1){
//             if(islower(str[i]))
//                 str[i] = toupper(str[i]);
//         }

//         //if the space is found
//         else if(str[i]==' '){
//             //last word
//             if(islower(str[i-1])){
//                 str[i - 1] =toupper(str[i - 1]);
//             }
//             if(islower(str[i+1])){
//                 str[i + 1] =toupper(str[i + 1]);
//             }
//         }
//     }
//     cout << str;
//     return 0;
// }



///**4 str1, str2 check the anagram */

int main(){

    string str1;
    cout << "Enter a string 1"<<endl;
    getline(cin,str1);
    string str2;
    cout << "Enter a string2"<<endl;
    getline(cin,str2);


    //sort both the string
    sort(str1.begin(), str1.end());
    sort(str2.begin(), str2.end());

    if(str1==str2)
        cout << "It is anagram";
    else
        cout << "Not an anagram";

    return 0;
}