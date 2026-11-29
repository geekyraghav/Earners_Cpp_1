class Solution {
public:
    typedef pair<int,pair<int,int>> pip;
    vector<int> smallestRange(vector<vector<int>>& arr) {
        int k = arr.size();
        priority_queue<pip,vector<pip>,greater<pip>> pq; // minHeap
        int mx = INT_MIN;
        // put the entire 0th col of arr (k elements)
        for(int i=0;i<k;i++){
            pq.push({arr[i][0],{i,0}});
            mx = max(mx,arr[i][0]);
        }
        vector<int> ans = {(pq.top()).first,mx};
        while(true){
            pip top = pq.top();
            int mn = top.first;
            int row = top.second.first, col = top.second.second;
            // update the range
            if(mx - mn < ans[1] - ans[0]){
                ans[0] = mn;
                ans[1] = mx;
            }
            pq.pop();
            if(col+1 < arr[row].size()){
                pq.push({arr[row][col+1],{row,col+1}});
                mx = max(mx,arr[row][col+1]);
            }
            else break;
        }
        return ans;
    }
};
