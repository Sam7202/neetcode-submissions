class Solution {
    vector<string> res;
    string sub;
    
public:
    vector<string> generateParenthesis(int n) {
        //send remain n into dfs
        dfs(n,n);
        return res;
    }
    void dfs(int open , int close ){
        if(close < open || open <0 || close < 0){
            return;
        }
        if(open <=0 && close <=0){
            res.push_back(sub);
            return;
        }
        //chose open or close
        sub.push_back('(');
        dfs(open-1, close);

        sub.pop_back();
        sub.push_back(')');
        dfs(open, close-1);
        sub.pop_back();
        
    }
};
