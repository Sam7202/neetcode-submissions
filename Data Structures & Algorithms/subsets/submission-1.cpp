class Solution {
    vector<vector<int>> res;
    vector<int> sub;
public:
    vector<vector<int>> subsets(vector<int>& nums) {
        dfs(0, nums);
        return res;
    }
    void dfs(int i,const vector<int>& nums){
        if(i == nums.size()){
            res.push_back(sub);
            return;
        }
        //chose
        sub.push_back(nums[i]);
        dfs(i+1,nums);
        //not shose
        sub.pop_back();
        dfs(i+1, nums);

    }
};
