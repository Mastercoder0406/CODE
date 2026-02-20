#include<iostream>
#include <cstring>
using namespace std;

//Problem 1 sum of array 
// int findsum(int a[],int size){
//     // cout << "Size=\n ";
//     if (size==0)
//         return 0;
//     return a[0]+findsum(a + 1, size - 1);
// }

// int main(){
//     cout << "Hello to first code\n";
//     // int a[] = { 10, 20, 30 };
//     int size;
//     cout << "Enter the Array size \n";
//     cin >> size;
//     int a[53]; // No dynamic array possible 
//     cout << "Enter the Array";
    
//     for (int i = 0; i < size; i++)
//     {
//         cin >> a[i];
//         cout << a[i];
//     }
//         cout << findsum(a, size);
//     return 0;
// }






//// Problem 2 
// Find whether array is Sorted or not 
// bool issorted(int a[], int size ){
//     if( size== 0|| size ==1)
//         return true;
//     if(a[0]>a[1])
//         return false;
//     return issorted(a + 1, size - 1);

// }

// int main(){
//     int a[] = {1,2,4,3};
//     bool val = issorted(a, 4);
//     cout << val;
//     if(val == 1){
//         cout << "The array is sorted"  ;}
//     else{
//         cout << "The array is not sorted ";}

//     return 0;
// }



// Revesring the array

// void reverse(int a[], int size){
//     int temp;
//     if (size==0||size==1)
//         return;
//     else{
//         temp = a[0];
//         a[0] = a[size-1];
//         a[size-1] = temp;
//         reverse(a + 1, size - 2);
//     }
// }

// int main(){
//     int a[] = {10, 20, 30, 40, 50};
//     reverse(a, 5);
//     for (int i = 0; i < 5;i++){
//         cout << a[i];
//     }
//     return 0;
// }




//4 Replace the specific character from the array here remove 

// void replace(char a[]){
//     int l = strlen(a);

//     if(l==0)
//         return;
//     if(a[0]=='x'){
//         for (int i = 0; i < l;i++){
//             a[i] = a[i + 1];
//         }
//         replace(a);
//     }
//     else{
//         replace(a + 1);
//     }
// }

// int main(){
//     char a[100];
//     cout << "Enter the string"<<endl;
//     cin >> a;
//     replace(a);
//     cout <<a;
//     return 0;
// }


//5 Replac the Specific char  x with "abc"

//My logic 
// void replacex( char a[]){
//     int l = strlen(a);
//     // cout << l;
//     if(l==0)
//         return;
//     if(a[0]=='x'){
//         for (int i = l + 1; i > 2;i--){
//             a[i] = a[i - 2];
//         }
//         a[0] = 'a';
//         a[1] = 'b';
//         a[2] = 'c';
//         replacex(a + 3);
//     }
//     else{
//         replacex(a + 1);
//     }
// }

// sir logic 
void replacex(char a[])
{
    int l = strlen(a);
    // cout << l;
    if (l == 0)
        return;
    if (a[0] == 'x')
    {
        for (int i = l; i>0; i--)
        {
            a[i+2] = a[i];
        }
        a[0] = 'a';
        a[1] = 'b';
        a[2] = 'c';
        replacex(a + 3);
    }
    else
    {
        replacex(a + 1);
    }
}

int main()
{
    char a[100];
    cout << "Enter the string" << endl;
    cin >> a;
    replacex(a);
    cout << a;
    return 0;
}
