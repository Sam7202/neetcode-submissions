class Solution {
public:
    string longestPalindrome(string s) {
        string res = "";
        //try 1 center
        for(int i = 0; i<s.size();i++){
            int l = i;
            int r = i;
            while(l>=0 && r<s.size()){
                if(s[l] == s[r]){
                    if(r-l + 1 > res.size()){
                        res = s.substr(l, r-l+1);
                    }
                    l--;
                    r++;
                }else{
                        break;
                }
                
            }
        }
        //try 2 center
        for(int i = 0; i<s.size()-1;i++){
            int l = i;
            int r = i+1;
            while(l>=0 && r<s.size()){
                if(s[l] == s[r]){
                    if(r-l + 1 > res.size()){
                        res = s.substr(l, r-l+1);
                    }
                    l--;
                    r++;
                }else{
                        break;
                }
                
            }
        }
        return res;
    }
};
