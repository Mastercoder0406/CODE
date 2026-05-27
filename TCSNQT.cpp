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

/// 1) palindrome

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

// 2 Remove vovwels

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

// 3 to convert to uppercase the first and last char of word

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

// int main(){

//     string str1;
//     cout << "Enter a string 1"<<endl;
//     getline(cin,str1);
//     string str2;
//     cout << "Enter a string2"<<endl;
//     getline(cin,str2);

//     //sort both the string
//     sort(str1.begin(), str1.end());
//     sort(str2.begin(), str2.end());

//     if(str1==str2)
//         cout << "It is anagram";
//     else
//         cout << "Not an anagram";

//     return 0;
// }

//*NUMBER system
// int main()
// {

//     // Sum of n natural number
//     int n = 20;
//     // int currsum = 0;
//     // for (int i = 1; i <=n;i++){
    //     currsum = currsum + i;
    // }
    // cout << currsum << endl;
    // //using formula
    // int sum = (n * (n + 1)) / 2;
    // cout << sum;

    // 2) Factorial of number
    //  long long int currprod = 1;
    //  for (int i = 2; i <= n;i++){
    //      currprod = currprod * i;
    //  }
    //  cout << "Factorial of number :-" << currprod << endl;

    ///*3 Factor of number
    // int m;
    // cout << "Enter the Number to check its factor" << endl;
    // cin >> m;
    // for (int i = 1; i <= m;i++){
    //     if(m%i==0){
    //         cout << "facot is " << i << endl;
    //     }
    // }

    ///* 4reversing the number

    // int m;
    // cout << "Enter the Number to reverse" << endl;
    // cin >> m;

    // int last, rem=0;
    // while(m!=0){
    //     last = m % 10;
    //     m = m / 10;
    //     rem = rem * 10 + last;
    // }
    // cout << "Reverse number is " << rem;




    // 5 Perfect number (sum of all factors except the number itself is equal to number)
    // int m;
    // cout << "Enter the Number " << endl;
    // cin >> m;
    // int sum = 0;

    // for (int i = 1; i <=m/2; i++)
    // {
    //     if (m % i == 0)
    //     {
    //         //     cout << "facot is " << i << endl;
    //         sum = sum + i;
    //         cout << sum << endl;
    //     }
       
    // }
    // cout << sum;
    // if (sum == m)
    //     cout << "Perfect" << endl;
    // else
    //     cout << "Not perfect";



///** 6 Armstrong number */
    // int m;
    // cout << "Enter the Number " << endl;
    // cin >> m;
    // int a= m;//copy of the number
    // int b = m;
    // int sum = 0;
    // int last, rem;

    // // while(m!=0){
    // //     last = m % 10;
    // //     m = m / 10;
    // //     sum = sum + (last * last * last);
    // // }

    // // if(a=sum)
    // //     cout << "Armstrong Numebr ";
    // // else
    // //     cout << "Not armstrong number ";


    // // Real versin of the armstrong number ( if sum of  each digit(power ==# digit )==number itsel the armstrong numebr ) 

    // //taking the digits
    // int count = 0;
    // while (m != 0)
    // {
    //     m = m  / 10;
    //     count++;
    // }

    // //power of the elements
   
    // while(a!=0){
    //     last = a % 10;
    //     a = a / 10;
    //     int prod = 1;
    //     for (int i = 1; i <= count; i++){
    //         prod = prod * last;
    //     }
    //     sum += prod; 
    // }

    // if(sum==b){
    //     cout << "Armstrong number";

    // }
    // else
    //     cout << "Not Armstrong";

    //     return 0;
    // }




    // //HCF of the element
    // int GCD(int a,int b){
    //     if(a==0)
    //         return b;
    //     if(b==0)
    //         return a;

    //     //base case
    //     if(a==b)
    //         return a;
    //     //checking the GCD
    //     if(a>b)
    //        return  GCD(a - b, b);
    //     else
    //         return GCD(a, b - a);
    // }

    // int main(){
    //     int a = 12;
    //     int b = 18;
    //     int c = GCD(a, b);
    //     cout << c;
    //     return 0;
    // }




    // ///checking the prime number
    // 
    // int main(){

    //     int n = 13;
    //     int flag = 1;
    //     //base case for 1 that is neither prime not composite
    //     if( n==1)
    //         cout << "1 is neither prime nor composite";
    //     else
    //         for (int i = 2; i <= sqrt(n);i++){
    //             cout << n % i << endl;
    //             if(n%i==0){
    //                 flag = 0;

    //                 break;
    //             }
    //         }
    //     //checking the flag
    //     if(flag==1)
    //         cout << "It is prime";
    //     else
    //         cout << "Not a prime";
    //             return 0;
    // }



    // //find the max of the 3 , 4 number

    // int main(){
    //     int a = 5;
    //     int b = 4;
    //     int c = 7;
    //     int d = 6;


    //     //for three number a,b,c
    //     int e = (a > b) ? (a > c ? a : c) : (b > c ? b : c);
    //     cout << "Max is " << e;


    //     //for 4 elements


    //     return 0;
    // }

////fibonacci series

// int main()
// {
//     int i = 0;
//     int j = 1;
//     int n = 5;
//     // using the dp approach
//     int arr[n];
//     arr[0] = 0;
//     arr[1] = 1;

//     for (i = 2; i <= n; i++)
//     {
//         arr[i] = arr[i - 1] + arr[i - 2];
//     }
//     cout << arr[n];

//     return 0;
// }

    //COnvert Binary to Decimal
// #include <math.h>

// int main()
// {
//     int n = 1010;
//     int dec = 0;
//     // extract bits and start from left and go on multiply by pow of 2
//     int i = 0;
//     int c;
//     while (n)
//     {
//         c = n % 10;
//         dec += c * pow(2, i);
//         i++;
//         n = n / 10;
//     }
//     cout << dec;

//     return 0;
// }




//takinf input in tcs
#include<bits/stdc++.h>
int main(){
    //single integer
    // int a;
    // cin>>a;
    // //multiple integer
    // int j, b, c;
    // cin >> j>> b >> c;

    int a[20];
    // for (int i = 0; i < 20;i++){
    //     cin >> a[i];
    //     cout << "The element at index " <<i+1 <<" is "<< a[i] << endl;
    // }

    int b[] = {1, 2, 3};
    // for (int i = 0; i < 3;i++){
    //     cout << b[i] << endl;
        
    // }

    // string s;
    // getline(cin, s);
    // cout << s;

    int t;
    cin >> t;

    while (t--)
    {
        int n;''
        cin >> n;

        vector<int> arr(n);
        for (int i = 0; i < n; i++)
            cin >> arr[i];

        // solve here
    }

    return 0;
}
