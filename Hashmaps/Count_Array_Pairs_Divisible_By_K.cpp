class Solution {
public:
    int hcf(int a, int b){
        if(a==0) return b;
        return hcf(b%a,a);
    }
    long long countPairs(vector<int>& arr, int k) {
        long long count = 0;
        unordered_map<int,long long> map;
        for(int ele : arr){
            int e = hcf(ele,k);
            for(auto pair : map){
                int key = pair.first;
                int freq = pair.second;
                int find = k / e;
                if(key%find == 0) count += freq;
            }
            map[e]++;
        }
        return count;
    }
};
