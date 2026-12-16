class Solution {
public:
    bool ans;
    bool isValid(char ele, int row, int col, vector<vector<char>>& board) {
        // row
        for(int j=0;j<9;j++){
            if(j != col && board[row][j] == ele) return false;
        }
        // col
        for(int i=0;i<9;i++){
            if(i != row && board[i][col] == ele) return false;
        }
        // box
        int r = row / 3 * 3;
        int c = col / 3 * 3;
        for(int i=r;i<r+3;i++){
            for(int j=c;j<c+3;j++){
                if(i == row && j == col) continue;
                if(board[i][j] == ele) return false;
            }
        }
        return true;
    }
    void solve(int row, int col, vector<vector<char>>& board) {
        if(ans) return;
        if(col == 9){
            row++;
            col = 0;
        }
        if(row == 9){ // sudoku solved
            ans = true;
            return;
        }
        if(board[row][col] == '.'){
            for(char ch='1';ch<='9';ch++){
                if(isValid(ch,row,col,board)){
                    board[row][col] = ch;
                    solve(row,col+1,board);
                    if(ans) return; 
                    board[row][col] = '.'; // backtracking
                }
            }
        }
        else solve(row,col+1,board);
    }
    void solveSudoku(vector<vector<char>>& board) {
        ans = false;
        solve(0,0,board);
    }
};
