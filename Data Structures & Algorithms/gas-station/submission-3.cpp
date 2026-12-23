class Solution {
public:
    int canCompleteCircuit(vector<int>& gas, vector<int>& cost) {
        int res = 0;
        int gas_s = 0;
        int cost_s = 0;
        int sum = 0;
        
        for(int i = 0 ; i< gas.size();i++){
            
            gas_s+=gas[i];
            cost_s+=cost[i];
            sum += gas[i]-cost[i];
            //can't start before i
            if(sum<0){
                sum = 0;
                res = i+1;
            }
        }
        return cost_s <=gas_s?res:-1;

    }
};
