class Solution {
public:
    bool isValid(int row, int col, vector<vector<char>>& board) {
        char ele = board[row][col];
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
    bool isValidSudoku(vector<vector<char>>& board) {
        for(int i=0;i<9;i++){
            for(int j=0;j<9;j++){
                if(board[i][j] != '.'){
                    bool call = isValid(i,j,board);
                    if(!call) return false;
                }
            }
        }
        return true;
    }
};
