class Solution {
public:
    int maxSubArray(vector<int>& nums) {
        int cursum = 0;
        int res = INT_MIN;
        for(int n:nums){
            cursum = max(n,cursum+n);
            res = max(res, cursum);
        }
        return res;
    }
};
