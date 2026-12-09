class Solution {
public:
    bool isAnagram(string s, string t) { // s = raghav, t = madhav
        if(s.length() != t.length()) return false;
        unordered_map<char,int> map;
        for(char ch : s){
            map[ch]++;
        }
        for(char ch : t){
            if(!map.contains(ch)) return false;
            map[ch]--;
            if(map[ch] == 0) map.erase(ch);
        }
        return (map.size() == 0);
    }
};
