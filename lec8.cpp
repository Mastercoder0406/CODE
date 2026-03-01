#include <iostream>
#include <cstring>
#include <vector>
using namespace std;

//RAT IN THE MAZE PROBLEM


//safe function
bool safe(int x, int y,int arr[20][20],int vis[20][20],int n){
    //if no path
    if(arr[x][y]==0)
        return false;

    //if already visited
    if(vis[x][y]==1)
        return false;

    //if boundary crossed for give maze
    if(x>=n ||y>=n ||x<0||y<0)
        return false;

    return true;
}



///



void solve(int row, int col,int n,int arr[20][20],int vis[20][20]){
    //base condition {if we are on the last block}
if(row==n-1&&col==n-1){
    vis[row][col]=1;
    cout << endl;
    for (int i= 0; i < n;i++){
        for (int j = 0; j < n;j++){
            cout << vis[i][j] << " ";
        }
        cout << endl;
    }
    //backtrack
    vis[row][col] =0;
}
    //recursive iteration for Down, Up, Left, right

    //Down
    if(safe(row+1,col,arr,vis,n)){
        vis[row][col] = 1;
        solve(row + 1, col, n, arr, vis);
        vis[row][col] = 0;
    }

    //Up
    if(safe(row-1,col,arr,vis,n)){
        vis[row][col] = 1;
        solve(row -1, col, n, arr, vis);
        vis[row][col] = 0;
    }

//right
    if(safe(row,col+1,arr,vis,n)){
        vis[row][col] = 1;
        solve(row, col+1, n, arr, vis);
        vis[row][col] = 0;
    }

    //left
    if(safe(row,col-1,arr,vis,n)){
        vis[row][col] = 1;
        solve(row, col-1, n, arr, vis);
        vis[row][col] = 0;
    }

}



int main(){
//we are intially making the 3x3 matrix by vecotr
// int arr[20][20] = {{1, 1, 0},
//                    {1, 1, 0},
//                    {0, 1, 1}};
//input from user
int arr[20][20] = {0};
cout << "Enter the size of the maze" << endl;
int n;
cin >> n;
for (int i = 0; i < n;i++){
    for (int j = 0; j < n;j++){
        cin >> arr[i][j];
    }
}

    // array for visited
int vis[20][20] = {0};
//int n = 3;

//if starting index=0 no solution
if(arr[0][0]==0){
    cout << "The start is not possible as it is close" << endl;
    return 0;
}

//if ending index is zero no solution
if(arr[n-1][n-1]==0){
    cout << "The end is not possible as it is close" << endl;
    return 0;
}
solve(0, 0, n, arr, vis);


return 0;
}




///DAY 8 part 2

//****SUDOKU SOLVER */

// class Solution
// {
// public:
//     // safe function
//     bool safe(int row, int col, int val, vector<vector<char>> &board)
//     {
//         // travelling row
//         for (int i = 0; i < board.size(); i++)
//         {
//             if (board[row][i] == val)
//                 return false;
//         }
//         // iterating col
//         for (int j = 0; j < board.size(); j++)
//         {
//             if (board[j][col] == val)
//                 return false;
//         }

//         // checking the smaller box
//         int rowstart = row - row % 3;
//         int colstart = col - col % 3;
//         for (int r = rowstart; r < rowstart + 3; r++)
//         {
//             for (int c = colstart; c < colstart + 3; c++)
//             {
//                 if (board[r][c] == val)
//                     return false;
//             }
//         }

//         return true;
//     }

//     bool solve(vector<vector<char>> &board)
//     {
//         // size of the board
//         int n = board.size();

//         // iterating the matrix
//         for (int i = 0; i < n; i++)
//         {
//             for (int j = 0; j < n; j++)
//             {
//                 // null space
//                 if (board[i][j] == '.')
//                 {
//                     for (int val = '1'; val <= '9'; val++)
//                     {
//                         if (safe(i, j, val, board))
//                         {
//                             board[i][j] = val;
//                             bool anspossible = solve(board);
//                             if (anspossible)
//                             {
//                                 return true;
//                             }
//                             else
//                             {
//                                 board[i][j] = '.';
//                             }
//                         }
//                     }
//                     return false;
//                 }
//             }
//         }
//         return true;
//     }

//     void solveSudoku(vector<vector<char>> &board)
//     {
//         solve(board);
//     }
// };


////** GEEKS FOR GWWKS PERMUTATION WITH SPACE */

// class Solution
// {
// public:
//     void solve(int index, string s, vector<string> &ans, string dummy)
//     {
//         // base case
//         if (index == s.size())
//         {
//             ans.push_back(dummy);
//             return;
//         }

//         // left call dont take space
//         solve(index + 1, s, ans, dummy + s[index]);
//         // right call for space till secondlast level

//         if (index != s.size() - 1)
//             solve(index + 1, s, ans, dummy + s[index] + ' ');

//         return;
//     }

//     vector<string> permutation(string s)
//     {
//         // Code Here
//         vector<string> ans;
//         solve(0, s, ans, "");
//         sort(ans.begin(), ans.end());
//         return ans;
//     }
};