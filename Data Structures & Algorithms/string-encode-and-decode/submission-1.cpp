class Solution {
public:

    string encode(vector<string>& strs) {
        //add #n before str, n is str.length()
        string res = "";
        
        for ( int i = 0; i< strs.size(); i++){
            int len = strs[i].length();
            res +=  to_string(len)+ "#" + strs[i] ;
        }
        return res;
    }   

    vector<string> decode(string s) {
        //run every char in s, once get n#, n is the lenth of this string, we can build a substr, then push into vector
        vector<string> ret;
        for(int i = 0; i<s.length();){
            int len = 0;

            while(s[i]!='#'){
                len = len*10+(s[i]-'0');
                i++;
            }
            i++;
            ret.push_back(s.substr(i, len));
            i+=len;
            
        }
        return ret;
    }
};
