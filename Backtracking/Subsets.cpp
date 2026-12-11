class Solution {
public:
    void generate(int i, vector<int>& ans, vector<int>& arr, vector<vector<int>>& power){
        if(i == arr.size()){
            vector<int> copy = ans;
            power.push_back(copy);
            return;
        }
        ans.push_back(arr[i]);
        generate(i+1,ans,arr,power); // pick
        ans.pop_back(); // backtracking
        generate(i+1,ans,arr,power); // skip
    }
    vector<vector<int>> subsets(vector<int>& arr) {
        vector<int> ans;
        vector<vector<int>> power;
        generate(0,ans,arr,power);
        return power;
    }
};
