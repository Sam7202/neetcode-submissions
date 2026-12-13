class Solution {
public:
    int characterReplacement(string s, int k) {
        int r = 0;
        int res = 0;
        unordered_set<char> cset(s.begin(),s.end());
        for( char c: cset){
            int count = 0;
            int l = 0;
            for(int r = 0; r< s.size(); r++){
                if(s[r] == c)
                    count++;
                while(r-l +1 -count >k){
                    if(s[l] == c){
                        count--;
                    }
                    l++;
                }
                res = max(r-l+1, res);

            }
        }
        return res;
      
    }
};
