class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        unordered_set<char> set;
        int i = 0, j = 0, maxlen = 0;
        while(j < s.length()){
            if(!set.contains(s[j])){
                set.insert(s[j]);
                j++;
            }
            else{
                int len = j-i;
                maxlen = max(maxlen,len);
                while(s[i] != s[j]){
                    set.erase(s[i]);
                    i++;
                }
                i++;
                j++;
            }
        }
        int len = j-i;
        maxlen = max(maxlen,len);
        return maxlen;
    }
};
