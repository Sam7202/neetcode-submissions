class Solution {
public:
    string longestPalindrome(string s) {
        //expand single center
        int len = 0;
        int start = 0;
        for(int i =0 ; i<s.size();i++){
            int l = i;
            int r = i;
            while(l>=0 && r<s.size()){
                if(s[l] == s[r]){
                    if(r-l+1 > len){
                        len = r-l+1;
                        start = l;
                    }
                    l--;
                    r++;
                }else{
                    break;
                }
                
            }
        }
        //expand double center
        for(int i =0 ; i<s.size()-1;i++){
            // if(s[i]!= s[i+1]) continue;
            int l = i;
            int r = i+1;
            while(l>=0 && r<s.size()){
                if(s[l] == s[r]){
                    if(r-l+1 > len){
                        len = r-l+1;
                        start = l;
                    }
                    l--;
                    r++;
                }else{
                    break;
                }
                
            }
        }
        return s.substr(start, len);
    }
};
