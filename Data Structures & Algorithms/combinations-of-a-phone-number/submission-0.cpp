class Solution {
    vector<string>res;
    string sub;
    vector<string> kb = {"abc", "def" , "ghi", "jkl","mno", "pqrs", "tuv", "wxyz"};
public:
    vector<string> letterCombinations(string digits) {
        if(digits.empty()) return {};

        dfs(0,digits);
        return res;

    }
    void dfs(int ith, string digits){
       
        if(ith == digits.size()){
            res.push_back(sub);
            return;
        }
        int curi = digits[ith] - '2';
        string cur_str = kb[curi];
        //try each char in current digit vector
        for(int i = 0; i< cur_str.size(); i++){
            sub.push_back(cur_str[i]);
            dfs(ith+1, digits);

            //pop num and try next 
            sub.pop_back();
        }

    }
};
