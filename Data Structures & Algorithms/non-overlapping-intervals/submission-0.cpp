class Solution {
public:
    int eraseOverlapIntervals(vector<vector<int>>& intervals) {
        sort(intervals.begin(), intervals.end());
        int preEnd = intervals[0][1];
        int res =0;
        for(int i = 1; i<intervals.size() ; i++){
            vector<int> cur = intervals[i];
            if(cur[0] >= preEnd ){
                preEnd = cur[1];
            }else{
                preEnd = min(preEnd, cur[1]);
                res++;
            }
        }
        return res;
    }
};
