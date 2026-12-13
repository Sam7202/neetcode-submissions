class Solution {
public:
    vector<int> countBits(int n) {
        vector<int> dp(n+1,0);
        for(int i = 0 ; i < dp.size() ; i++){
            dp[i] = dp[i>>1] + (i & 1u);
        }
        return dp;
    }
};
