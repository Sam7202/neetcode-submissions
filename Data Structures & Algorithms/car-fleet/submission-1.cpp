class Solution {
public:
    int carFleet(int target, vector<int>& position, vector<int>& speed) {
        int n = position.size();
        int res =0;
        vector<pair<int,int>> cars(n);
        for (int i = 0; i < n; i++)
            cars[i] = {position[i], speed[i]};

        sort(cars.rbegin(), cars.rend());  
        
        double time = 0;
        for(int i = 0; i< n; i++){
            double curtime = (double)(target - cars[i].first )/cars[i].second;
            if(curtime > time ){
                res++;
                time = curtime;
            }
        }
        return res;
    }
};
