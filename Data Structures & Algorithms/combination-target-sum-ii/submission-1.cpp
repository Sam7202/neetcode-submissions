class Solution {
    vector<int> sub;
    vector<vector<int>> res;
    
public:
    vector<vector<int>> combinationSum2(vector<int>& candidates, int target) {
        sort(candidates.begin(), candidates.end());
        dfs(0,target,candidates);
        set<vector<int>> s(res.begin(), res.end());
        res.assign(s.begin(), s.end()); 
        
        return res;
    }
    void dfs(int i, int remain, vector<int>& candidates){
        if(remain == 0){

            res.push_back(sub);
            return;
        }
        if(i>=candidates.size() || remain<0){
            return;
        }
        //chose this
        sub.push_back(candidates[i]);
        dfs(i+1, remain-candidates[i], candidates);
        //not chose
        sub.pop_back();
        //skip repeat val
        while(i+1<candidates.size() && candidates[i] == candidates[i+1]) i++;
        dfs(i+1, remain, candidates);
        
    }
};
