class Solution {
public:
    void generate(int idx, vector<int>& arr, vector<vector<int>>& ans){
        int n = arr.size();
        if(idx == n){
            ans.push_back(arr);
            return;
        }
        // from idx to n-1 we will swap
        for(int i=idx;i<n;i++){
            swap(arr[i],arr[idx]);
            generate(idx+1,arr,ans);
            swap(arr[i],arr[idx]); // backtracking
        }
    }
    vector<vector<int>> permute(vector<int>& arr) {
        vector<vector<int>> ans;
        generate(0,arr,ans);
        return ans;
    }
};
