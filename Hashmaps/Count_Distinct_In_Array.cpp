class Solution {
  public:
    int countDistinct(vector<int>& arr) {
        unordered_set<int> set;
        for(int ele : arr){
            set.insert(ele);
        }
        return set.size();
    }
};
