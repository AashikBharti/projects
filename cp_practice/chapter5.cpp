// chapter 5 complete search
//
#include <bits/stdc++.h>
using namespace std;


// generating subsets
// method 1
// void backtrack(int k,int n,vector<int> subset){
//     if (k==n){
//         // do the process
//         return;
//     }
//     backtrack(k+1,n,subset);
//     subset.push_back(k);
//     backtrack(k+1,n,subset);
//     subset.pop_back();
// }
// int solutions = 0;
// bool is_safe(vector<vector<int>>& board, int row, int col, int n) {
//     // Check diagonals and columns
//     for (int i = 0; i < n; ++i) {
//         if (board[row][i] == 1 || board[i][col] == 1) {
//             return false;
//         }
//     }
//     for (int i = 0; i < n; ++i) {
//         for (int j = 0; j < n; ++j) {
//             if (i + j == row + col || i - j == row - col) {
//                 if (board[i][j] == 1) {
//                     return false;
//                 }
//             }
//         }
//     }
//     return true;
// }

// void place_bishop(vector<vector<int>> &board,int row,int n,int k,int count){

//     if (count==k){
//         solutions+=1;
//         return;
//     }

//     if (row >= n) {
//         return;
//     }
//     for (int col = 0; col < n; ++col) {
//         if (is_safe(board, row, col, n)) {
//             board[row][col] = 1;
//             place_bishop(board, row + 1, n, k, count + 1);
//             board[row][col] = 0;
//         }
//     }

// }

// int solve(int n,int k){
//     solutions = 0;
//     vector<vector<int>> board (n,vector<int>(n,0));
//     place_bishop(board,0,n,k,0);

//     return solutions;

// }

// int main(){
//     int n;
//     int k;
//     cin>>n>>k;
//     int sv = solve(n,k);
//     cout<<sv<<endl;
//     return 0;
// }
//
//
//
