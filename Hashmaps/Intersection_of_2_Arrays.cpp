class Solution {
public:
    vector<int> intersection(vector<int>& a, vector<int>& b) {
        vector<int> ans;
        unordered_set<int> set;
        for(int ele : a){
            set.insert(ele);
        }
        for(int ele : b){
            if(set.contains(ele)){
                ans.push_back(ele);
                set.erase(ele); // IMP
            }
        }
        return ans;
    }
};
