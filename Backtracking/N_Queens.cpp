class Solution {
public:
    bool canPlace(int row, int col, vector<string>& board){
        // up left
        int i = row-1, j = col-1;
        while(i >= 0 and j >= 0){
            if(board[i][j] == 'Q') return false;
            i--;
            j--;
        }
        // up right
        i = row-1; j = col+1;
        while(i >= 0 and j < board.size()){
            if(board[i][j] == 'Q') return false;
            i--;
            j++;
        }
        // up 
        i = row-1;
        while(i >= 0){
            if(board[i][col] == 'Q') return false;
            i--;
        }
        return true;
    }
    void queens(int row, vector<string>& board, vector<vector<string>>& ans){
        int n = board.size();
        if(row == n){
            ans.push_back(board); 
            return;
        }
        for(int col=0;col<n;col++){
            if(canPlace(row,col,board)){
                board[row][col] = 'Q';
                queens(row+1,board,ans);
                board[row][col] = '.'; // backtracking
            }
        }
    }
    vector<vector<string>> solveNQueens(int n) {
        vector<string> board(n,string(n,'.'));
        vector<vector<string>> ans;
        queens(0,board,ans);
        return ans;
    }
};
