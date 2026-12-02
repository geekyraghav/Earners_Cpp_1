class Solution {
public:
    vector<int> findMissingElements(vector<int>& nums) {
        int mx = INT_MIN, mn = INT_MAX;
        unordered_set<int> set;
        for(int ele : nums){
            set.insert(ele);
            mx = max(mx,ele);
            mn = min(mn,ele);
        }
        vector<int> ans;
        for(int i=mn+1;i<=mx-1;i++){
            if(!set.contains(i)) ans.push_back(i);
        }
        return ans;
    }
};
