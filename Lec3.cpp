#include <iostream>
#include <cstring>
using namespace std;

// int main(){
// // string pointer
//     string *ptr = new string;
//     string *str = new string[5];
//     str[0] = "Atharva";
//     str[1] = "Jai Shree Ram";
//     str[2] = "Shivaji Maharaj";
//     cout << str;
//     cout << str[0]<<endl;

//     string s1 = "Atharva";
//     string s2 = "Dhokte";
//     string s3;
//     s3 = s1 + s2;


//     s3 = '1' + s2;
//     cout << s3;

//     // *ptr = "pankaj";
//     // cout << ptr;
//     // cout << *ptr;

//     return 0;
// }




///******* PROBLEM OF FINDING SUBSEQUENCE */

// int subsequence(string input, string output[]){
//     //base case
//     if(input.size()==0){
//         output[0] = "";
//         return 1;
//     }
//     int smallsize = subsequence(input.substr(1), output);

//     for (int i = 0; i < smallsize;i++){
//         output[i + smallsize] = input[0] + output[i];
//     }
//     return 2 * smallsize;
// }


// int main(){
//     string input;
//     cout << "Enter a string whose Substring you wish;" << endl;
//     cin >> input;
//     string *output = new string[100];
//     int count = subsequence(input, output);
//     for (int i = 0; i < count;i++){
//         cout << output[i] << endl;
//     }

//         return 0;
// }





///**** PRINTING THE SUBSEQ hw */

void subseqp(string input, string optillnow){
    if(input.size()==0){
        cout << optillnow << endl;
        return;
    }
    //call1=Taking the character
    subseqp(input.substr(1), optillnow+input[0]);

    //call2=not Taking the character
    subseqp(input.substr(1), optillnow);
}


int main()
{
    string input;
    cout << "Enter a string whose Substring you wish;" << endl;
    cin >> input;
   

    subseqp(input, "");
    // for (int i = 0; i < count; i++)
    // {
    //     cout << output[i] << endl;
    // }

    return 0;
}