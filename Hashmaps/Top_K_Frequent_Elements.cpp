class Solution {
public:
    typedef pair<int,int> Pair;
    vector<int> topKFrequent(vector<int>& arr, int k) {
        unordered_map<int,int> map; // <ele,freq>
        for(int ele : arr){
            map[ele]++;
        }
        priority_queue<Pair,vector<Pair>,greater<Pair>> pq; // minheap <freq,ele>
        for(Pair p : map){
            pq.push({p.second,p.first});
            if(pq.size() > k) pq.pop();
        }
        vector<int> ans(k);
        int idx = 0;
        while(pq.size() > 0){
            Pair top = pq.top();
            pq.pop();
            ans[idx++] = top.second;
        }
        return ans;
    }
};
