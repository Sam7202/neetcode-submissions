class Solution {
    vector<bool> used;
    vector<int> sub;
    vector<vector<int>> res;
public:
    vector<vector<int>> permute(vector<int>& nums) {
        for(int num:nums){
            used.push_back(false);
        }
        dfs(0,nums);
        return res;
    }
    void dfs(int n, vector<int>& nums){
        if(n >= nums.size()){
            res.push_back(sub);
            return;
        }
        for(int i = 0; i<nums.size();i++){
            if(used[i]) continue;
            //chose and not chose
            used[i] = true;
            sub.push_back(nums[i]);
            dfs(n+1,nums);

            //not chose
            sub.pop_back();
            used[i] = false;
            
        }
    }
};
