#include <iostream>
#include <cstring>
#include <vector>
using namespace std;



//*** SUBSEQUENCE USING INDEX */

// void subseqp(int index,string input, string optillnow)
// {
//     if (input.size() == index)
//     {
//         cout << optillnow << endl;
//         return;
//     }
//     // call1=Taking the character of index
//     subseqp(index+1,input, optillnow + input[index]);

//     // call2=not Taking the character
//     subseqp(index+1,input, optillnow);
// }

// int main()
// {
//     string input;
//     cout << "Enter a string whose Substring you wish;" << endl;
//     cin >> input;
    
    

//     subseqp(0,input, "");
 
//     return 0;
// }




//***USING VECTOR(Returning the String) */
// #include<vector>

// void subvector(int index, string input, string optillnow, vector<string>&v)
// {
//     if (input.size() == index)
//     {
//         // cout << optillnow << endl;
//         v.push_back(optillnow); 
//         return;
//     }
//     // call1=Taking the character of index
//     subvector(index + 1, input, optillnow + input[index],v);

//     // call2=not Taking the character
//     subvector(index + 1, input, optillnow,v);
// }

// int main()
// {
//     vector<string> v;
//     string input;
//     cout << "Enter a string whose Substring you wish;" << endl;
//     cin >> input;

//     subvector(0, input, "",v);
//     cout << v.size() << endl;
//     for (int i = 0;i<v.size(),i++){
//         cout << v[i] << endl;
//     }

//         return 0;
// }




// //****GENERATE ALL POSSIBLE PARENTHESIS */
// 

// void generate(string current, int open, int close,vector<string>&v){
//     if(open==0&&close==0){
//         // cout << current << endl;
//         v.push_back(current);
//         return;

//     }
//     if(open>0){
//         generate(current + "(", open - 1, close,v);
//     }
//     if(close>0&&open<close){
//         generate(current + ")", open, close - 1,v);
//     }
// }



void generate(string output,int na ,int nb,vector<string>&v){
    // base case 
    if(na==0&&nb==0){
        // cout << output << endl;
        v.push_back(output);
        return;
    }
    if(na!=0){
        generate(output + 'a', na - 1, nb,v);
        
    }
    if(nb!=0){
        generate(output + "b", na, nb - 1,v);
    }

}

int main(){
    int n;
    cout << "Enter the number of equal a and b n" << endl;
    cin >> n;
    //printing all the combinations
//    generate("", n, n);

    // using vector to return
    vector<string>v;
    generate("", n, n, v);

    for (int i = 0; i < v.size();i++){
        cout << v[i] << endl;
    }
        return 0;
}