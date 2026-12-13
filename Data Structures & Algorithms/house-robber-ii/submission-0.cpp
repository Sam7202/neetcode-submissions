class Solution {
    
public:
    int rob(vector<int>& nums) {
        if(nums.size() ==1 ) return nums[0];
        //rob tail(-dp[0])  
        vector<int> dp(nums.size());
        dp[0] = nums[0];
        dp[1] = max(nums[0], nums[1]);
        if(nums.size() == 2) return dp[1];
        for(int i = 2; i< nums.size()-1;i++){
            dp[i] = max(nums[i]+dp[i-2], dp[i-1]);
        }
        vector<int> dp1(nums.size());
        dp1[1] = nums[1];
        dp1[2] = max(nums[1], nums[2]);
        for(int i = 3; i< nums.size();i++){
            dp1[i] = max(nums[i]+dp1[i-2], dp1[i-1]);
        }
        

        return max(dp[nums.size()-2], dp1[nums.size()-1]);


    }
};
