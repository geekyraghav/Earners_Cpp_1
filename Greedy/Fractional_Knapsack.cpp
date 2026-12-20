class Solution {
  public:
    static bool cmp(pair<double,double> a, pair<double,double> b){
        return (a.first/a.second > b.first/b.second);
    }
    double fractionalKnapsack(vector<int>& val, vector<int>& wt, int c) {
        int n = val.size();
        vector<pair<double,double>> arr(n);
        for(int i=0;i<n;i++){
            arr[i].first = val[i];
            arr[i].second = wt[i];
        }
        sort(arr.begin(),arr.end(),cmp);
        double maxLoot = 0;
        for(int i=0;i<n;i++){
            if(c == 0) break;
            if(c >= arr[i].second){ // steal the entire item
                maxLoot += arr[i].first;
                c -= arr[i].second;
            }
            else{ // steal part of item
                maxLoot += c/arr[i].second * arr[i].first;
                c = 0;
            }
        }
        return maxLoot;
    }
};
