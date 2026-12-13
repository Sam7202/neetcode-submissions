class Solution {
public:
    vector<vector<int>> insert(vector<vector<int>>& intervals, vector<int>& newInterval) {
        vector<vector<int>>res;
        int j = intervals.size();
        for(int i = 0; i< intervals.size() ;i++){
            vector<int> cur = intervals[i];
            //at new's left
            if(cur[1]<newInterval[0]){
                res.push_back(cur);
            }
            else if(newInterval[1]<cur[0]){
                
                j = i;
                break;
                
            }else{

                newInterval[0] = min(newInterval[0], cur[0]);
                newInterval[1] = max(newInterval[1], cur[1]);
            }

        }
        res.push_back(newInterval);
        for(int i = j; i< intervals.size() ;i++){
            res.push_back(intervals[i]);
        }
        return res;

    }
};
