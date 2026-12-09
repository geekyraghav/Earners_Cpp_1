class Solution {
public:
    bool areSimilar(string& a, string& b){   
        unordered_set<char> set1;
        for(char ch : a){
            set1.insert(ch);
        }
        unordered_set<char> set2;
        for(char ch : b){
            set2.insert(ch);
        }
        for(char ch : set1){
            if(!set2.contains(ch)) return false;
        }
        for(char ch : set2){
            if(!set1.contains(ch)) return false;
        }
        return true;
    }
    int similarPairs(vector<string>& words) {
        // manan man
        int n = words.size();
        int count = 0;
        for(int i=0;i<n;i++){
            for(int j=i+1;j<n;j++){
                if(areSimilar(words[i],words[j])) count++;
            }
        }
        return count;
    }
};
