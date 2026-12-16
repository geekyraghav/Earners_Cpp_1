class Solution {
  public:
    vector<vector<int>> ans;
    vector<int> dr;
    vector<int> dc;
    void solve(int ele, int row, int col, vector<vector<int>>& grid){
        int n = grid.size();
        if(ele == n*n){
            ans = grid;
            return;
        }
        if(row < 0 or col < 0 or row >= n or col >= n or grid[row][col] != -1) return;
        if(ans.size() > 0) return;
        grid[row][col] = ele;
        for(int i=0;i<8;i++){
            solve(ele+1,row+dr[i],col+dc[i],grid);
        }
        grid[row][col] = -1;
    }
    vector<vector<int>> knightTour(int n) {
        vector<vector<int>> board(n,vector<int>(n,-1));
        dr = {-2,-2,2,2,-1,1,-1,1};
        dc = {1,-1,1,-1,2,2,-2,-2};
        solve(0,0,0,board);
        return ans;
    }
};
