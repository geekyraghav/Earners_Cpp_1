class Solution {
public:
    bool ans;
    void solve(int ele, int row, int col, vector<vector<int>>& grid) {
        int n = grid.size();
        if(row < 0 or col < 0 or row >= n or col >= n) return;
        if(ele == n*n){
            ans = true;
            return;
        }
        if(ele != grid[row][col]) return;
        if(ans) return;
        solve(ele+1,row-2,col+1,grid); // up right
        solve(ele+1,row-2,col-1,grid); // up left
        solve(ele+1,row+2,col+1,grid); // down right
        solve(ele+1,row+2,col-1,grid); // down left
        solve(ele+1,row-1,col+2,grid); // right up
        solve(ele+1,row+1,col+2,grid); // right down
        solve(ele+1,row-1,col-2,grid); // left up
        solve(ele+1,row+1,col-2,grid); // left down
    }
    bool checkValidGrid(vector<vector<int>>& grid) {
        ans = false;
        solve(0,0,0,grid);
        return ans;
    }
};
