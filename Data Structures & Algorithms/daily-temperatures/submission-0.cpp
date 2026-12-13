class Solution {
public:
    vector<int> dailyTemperatures(vector<int>& temperatures) {
        vector<int> res(temperatures.size(), 0);
        stack<pair<int,int>> s;
        for(int i = 0;i<temperatures.size();i++){
            int t = temperatures[i];
            while(!s.empty() && t>s.top().first){
                pair<int,int> temp = s.top();
                s.pop();
                res[temp.second] = i-temp.second;
            }
            s.push({t,i});
        }
        return res;

    }
};
