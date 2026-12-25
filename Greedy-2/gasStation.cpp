/*
mostly interview Question, understand the proper working.
*/

class Solution {
public:
    int canCompleteCircuit(vector<int>& gas, vector<int>& cost) {
        int fuel = 0, minFuel = 0, minIdx = 0;
        int n = gas.size();

        for(int i = 0; i < n; i++){
            fuel += gas[i] - cost[i];

            if(fuel < minFuel){
                minFuel = fuel;
                minIdx = i + 1;
            }
        }

        if(minIdx == n) minIdx = 0;
        fuel = 0;

        for(int i = minIdx; i < n; i++){
            fuel += gas[i] - cost[i];
            if(fuel < 0) return -1;
        }

        for(int i = 0; i < minIdx; i++){
            fuel += gas[i] - cost[i];
            if(fuel < 0) return -1;
        }
        
        return minIdx;
    }
};