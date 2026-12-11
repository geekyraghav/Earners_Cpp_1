#include<iostream>
using namespace std;
int paths(int row, int col, int& m, int& n, string s, vector<vector<bool>>& arr){
    if(row==m-1 && col==n-1){
        cout<<s<<endl;
        return 1;
    }
    if(row==m or col==n or row<0 or col<0 or arr[row][col]==true) return 0;
    arr[row][col] = true;
    int left = paths(row,col-1,m,n,s+"L",arr);
    int right = paths(row,col+1,m,n,s+"R",arr);
    int up = paths(row-1,col,m,n,s+"U",arr);
    int down = paths(row+1,col,m,n,s+"D",arr);
    arr[row][col] = false; // backtracking
    return left + right + up + down;
}
int main(){
    int m,n;
    cin>>m>>n;
    vector<vector<bool>> arr(m,vector<bool>(n,false));
    cout<<paths(0,0,m,n,"",arr);
}