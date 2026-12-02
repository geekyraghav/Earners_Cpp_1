class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        vector<int> ans(2);
        unordered_map<int,int> map; // map<ele,idx>
        for(int i=0;i<nums.size();i++){
            if(map.find(target-nums[i]) != map.end()){
                ans[0] = map[target-nums[i]];
                ans[1] = i;
                break;
            }
            map.insert({nums[i],i});
        }
        return ans;
    }
};
