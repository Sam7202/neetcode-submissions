class Solution {
public:
    bool wordBreak(string s, vector<string>& wordDict) {
        vector<bool> dp(s.size()+1, false);
        dp[0] = true;
        
        for(int i = 1 ;i<=s.size() ;i++){
            string sub = s.substr(0, i);
            for(string w : wordDict){
                if(sub.size() < w.size()) continue;
                string sub2 = sub.substr(sub.size()-w.size(), w.size());
                if(sub2 == w){
                    dp[i] = dp[i-w.size()];
                    if(dp[i])break;
                }
            }
        }
        return dp[s.size()];
    }
};
