class Solution {
public:
    bool canPartition(vector<int>& nums) {
        //dfs: let list every subset,  when stop, check if sum == sum(nums)/2
        //dp[i] = sum==i is possible, i = 0 to sum(nums)/2
        //foreach nums, if(i> nums[j]) dp[i] = dp[i-nums[j]]
        int sum = 0;
        for(int& n: nums){
            sum+=n;
        }
        if(sum%2 != 0) return false;
        vector<int> dp(sum/2 +1, false);
        dp[0] = true;
        for (int num : nums) {
        for (int i = sum/2; i >= num; i--) {
            dp[i] = dp[i] || dp[i - num];
        }
    }
        return dp[sum/2];
    }
};
