class Solution {
public:
    int countSubstrings(string s) {
        int res = 0;
        for(int i = 0; i< s.size(); i++){
            int l = i;
            int r = i;
            while(l>=0 && r<s.size()){
                if(s[l] == s[r]){
                    res++;
                    l--;
                    r++;
                }else{
                    break;
                }
                
            }
        }
        for(int i = 0; i< s.size()-1; i++){
            int l = i;
            int r = i+1;
            while(l>=0 && r<s.size()){
                if(s[l] == s[r]){
                    res++;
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
