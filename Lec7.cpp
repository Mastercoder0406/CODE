/// N QUEENS PROBLEM

#include <iostream>
#include <cstring>
#include <vector>
using namespace std;


bool issafe(int col, int row, int n, int board[][20]){
    int duprow = row;
    int dupcol = col;
 
    //case 2checking the row
    row = duprow;
    col = dupcol;
    while(col>=0){
        if(board[row][col]==1){
            return false;
        
        }
        col--;
    }

    //case 3 checking the diagonal down
    col = dupcol;
    row = duprow;
    while(col>=0 && row<n){
        if(board[row][col]==1){
            return false;
        }
        col--;
        row++;
    }
    return true;
}

void solve(int col, int n, int board[][20]){
    //print borad
    if(col==n){
        // cout << "called";
        for (int i = 0; i < n;i++){
            for (int j = 0; j < n;j++){
                cout << board[i][j]<<" ";
                            }
                            cout << endl;
        }
        cout << endl;

        return;
    } 

    // recursion to check the proper row;
    for (int row = 0; row < n;row++){
        if (issafe(col,row, n, board)) {
                board[row][col] =1;
                solve(col + 1, n, board);
                board[row][col] = 0;//backtracking
            }
    }
}

    int main()
{
    int board[20][20]={0};
    int n;
    cout << "TEll the n value for N Queens;"<<endl;
    cin >> n;
    solve(0, n, board);
    return 0;
}