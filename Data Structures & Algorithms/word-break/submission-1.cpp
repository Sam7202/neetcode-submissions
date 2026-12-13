class Solution {
public:
    bool wordBreak(string s, vector<string>& wordDict) {
        vector<bool> dp(s.size()+1, false);
        dp[0] = true;
        
        for(int i = 1 ;i<=s.size() ;i++){
            for(const string& w : wordDict){
                int len = w.size();
                if( len <= i && dp[i-len] && s.compare(i-len, len,w ) == 0){
                    dp[i] = true;
                    break;
                }
            }
        }
        return dp[s.size()];
    }
};
