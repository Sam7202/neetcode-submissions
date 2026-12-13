class Solution {
public:
    int numDecodings(string s) {
        vector<int> dp(s.size()+1, 0);

        dp[0] = 1;
        dp[1] = s[0] == '0' ? 0:1;
        if(s.size() == 1) return dp[1];
        for(int i = 2; i<s.size()+1 ;i++){
            //take 1 char

            if(s[i-1] != '0'){
                dp[i] += dp[i-1];
            }
            int val = (s[i-2] - '0' )*10 + s[i-1]-'0';
            if(val>=10 && val<=26){
                dp[i] += dp[i-2];
            }
        }
        return dp[s.size()];

    }
};
