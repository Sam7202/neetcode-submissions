class Solution {
public:
    int lengthOfLIS(vector<int>& nums) {
        int res = 0;
        //dp[i] = use nums[i] as end, how long is subsequence
        vector<int> dp(nums.size(), 1);
        
        for(int i = 1 ; i<nums.size() ; i++){
            for(int j = 0 ; j<i ;j++){
                if(nums[j] < nums[i] ){
                    dp[i] = max(dp[i], 1+dp[j]);
                }
            }
        }
        for(int & n :dp){
            res = max(res, n);
        }
        return res;

    
    }
};
