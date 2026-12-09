class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& arr) {
        unordered_map<string,vector<string>> map;
        for(string s : arr){
            string sorted = s;
            sort(sorted.begin(),sorted.end());
            if(!map.contains(sorted)){
                vector<string> v = {s};
                map.insert({sorted,v});
            }
            else map[sorted].push_back(s);
        }
        vector<vector<string>> ans;
        for(auto pair : map){
            ans.push_back(pair.second);
        }
        return ans;
    }
};
