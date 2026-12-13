class Solution {
    
    vector<string> sub;
    vector<vector<string>> res;
public:
    vector<vector<string>> partition(string s) {
        dfs(0,s);
        return res;
    }
    bool isp(string s){
        int l = 0;
        int r = s.size()-1;
        while(l<r){
            if(s[l] != s[r]){
                return false;
            }
            l++;
            r--;

        }
        return true;
    }
    void dfs(int start, string s){
        if(start >= s.length()){
            res.push_back(sub);
            return;
        }
        //try end
        for(int end = start;  end < s.size(); end++){
            string cur = s.substr(start, end-start +1);
            if(isp(cur)){
                sub.push_back(cur);
                dfs(end+1, s);
                sub.pop_back();
            }
        }
    }
};
 