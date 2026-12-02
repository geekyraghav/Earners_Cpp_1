class Solution {
public:
    int sumOfUnique(vector<int>& nums) {
        unordered_map<int,int> map;
        for(int ele : nums){
            map[ele]++;
        }
        int sum = 0;
        for(auto p : map){ // auto -> pair<int,int>
            if(p.second == 1) sum += p.first;
        }
        return sum;
    }
};
