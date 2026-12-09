class Solution {
public:
    bool canConstruct(string ransomNote, string magazine) {
        // ransom -> caar  magazine -> racing
        unordered_map<char,int> map;
        for(char ch : magazine){
            map[ch]++;
        }
        for(char ch : ransomNote){
            if(!map.contains(ch) or map[ch] == 0) return false;
            else map[ch]--;
        }
        return true;
    }
};
