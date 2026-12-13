class Solution {
public:
    bool isPalindrome(string s) {
        int h = 0;
        //to lower
        for(int i =0 ;i<s.size();i++){
            s[i] = tolower(s[i]);
        }
        int t = s.size()-1;
        while(h<t){
            if(h>t)break;
            if(!isalnum(s[h])){
                h++;
            }else if(!isalnum(s[t])){
                t--;
            }else{
                if(s[h]!= s[t])
                    return false;
                h++;
                t--;
            }

        }

        return true;
    }
};
