class Solution {
public:
    int canCompleteCircuit(vector<int>& gas, vector<int>& cost) {
        int fuel = 0, minFuel = INT_MAX, minIdx = -1;
        int n = gas.size();
        for(int i=0;i<n;i++){
            fuel += gas[i];
            fuel -= cost[i];
            if(fuel < minFuel){
                minFuel = fuel;
                minIdx = i+1;
            }
        }
        if(minIdx == n) minIdx = 0;
        // now start with this minIdx and check
        fuel = 0;
        for(int i=minIdx;i<n;i++){
            fuel += gas[i];
            fuel -= cost[i];
            if(fuel < 0) return -1;
        }
        for(int i=0;i<minIdx;i++){
            fuel += gas[i];
            fuel -= cost[i];
            if(fuel < 0) return -1;
        }
        return minIdx;
    }
};
