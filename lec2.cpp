#include <iostream>
#include <cstring>
using namespace std;

// // Replace the x with our string
// // Generalizing for all the character x and placing the user input string str


// void replacex(char a[], char s, char str[])
// {
//     int l = strlen(a);
//     int l2 = strlen(str);
    
//     // cout << l;
//     if (l == 0)
//         return;
//     if (a[0] == s)
//     {
//         for (int i = l; i > 0; i--)
//         {
//             a[i + (l2-1)] = a[i];
//         }
//         for (int j = 0; j < l2;j++){
//             a[j] = str[j];
//         }

//         replacex(a + l2, s, str);
//     }
//     else
//     {
//         replacex(a + 1, s, str);
//     }
// }

// int main()
// {
//     char a[100];
//     char str[100];
//     char s;
//     cout << "Enter the string" << endl;
//     cin >> a;
//     cout << "Enter the character to be replace " << endl;
//     cin >> s;
//     cout << "Enter the string to be Placed at char s " << endl;
//     cin >> str;
  

//     replacex(a,s,str);
//     cout << a;
//     return 0;
// }




//2)Remove the continuos Duplicate element


void remove_cont_duplicate(char str []){
    int l = strlen(str);
    if (l==0||l==1)
        return;
    else if(str[0]==str[1]){
        for (int i = 1; i <=l;i++){
            str[i - 1] = str[i];
        }
        remove_cont_duplicate(str);
    }
    else{
        remove_cont_duplicate(str + 1);
    }
}

int main()
{
    char a[100];
    cout << "Enter the string" << endl;
    cin >> a;
    remove_cont_duplicate(a);
    cout << a;
    return 0;
}
