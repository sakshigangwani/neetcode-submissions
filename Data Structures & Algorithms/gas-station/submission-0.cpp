class Solution {
public:
    int canCompleteCircuit(vector<int>& gas, vector<int>& cost) {
        int n = gas.size();
        int gasSum = 0;
        int costSum = 0;
        for(int i = 0; i < n; i++){
            gasSum += gas[i];
            costSum += cost[i];
        }

        if(gasSum < costSum) return -1;

        int start = 0;
        int currGas = 0;

        for(int i = 0; i < n; i++){
            currGas += gas[i] - cost[i];
            if(currGas < 0){
                currGas = 0;
                start = i+1;
            }
        }

        return start;
    }
};
