class Solution {
public:
    static bool cmp(vector<int>& a, vector<int>& b){
        return (a[1] < b[1]);
    }
    int eraseOverlapIntervals(vector<vector<int>>& intervals) {
        sort(intervals.begin(),intervals.end(),cmp);
        int count = 1;
        int prevEnd = intervals[0][1];
        for(int i=1;i<intervals.size();i++){
            int start = intervals[i][0];
            int end = intervals[i][1];
            if(start >= prevEnd){
                count++;
                prevEnd = end;
            }
        }
        return intervals.size() - count;
    }
};
