class Solution {
public:
    vector<vector<int>> merge(vector<vector<int>>& intervals) {
        vector<vector<int>> res;
        sort(intervals.begin(), intervals.end());
        vector<int> temp(2,0);
        vector<int> &last = intervals[0];
        for(int i = 1 ; i < intervals.size() ; i++){
            vector<int> &cur = intervals[i];
            vector<int> &pre = intervals[i-1];
            if(pre[1]<cur[0] && pre[1]<cur[1]){
                res.push_back(pre);
                
            }
            else{
                cur[0] = min(pre[0] ,cur[0]);
                cur[1] = max(pre[1] ,cur[1]);

            }
            last = cur;
        }
        res.push_back(last);
        return res;
    }
};
