class Solution {
    vector<int> sub;
    vector<vector<int>> res;
public:
    vector<vector<int>> subsetsWithDup(vector<int>& nums) {
        sort(nums.begin(), nums.end());
        dfs(0, nums);
        return res;

    }
    void dfs(int i , vector<int>& nums){
        if(i >= nums.size()){
            res.push_back(sub);
            return;
        }
        //chose
        sub.push_back(nums[i]); 
        dfs(i+1, nums);
        //not chose
        sub.pop_back();
        while(i+1<nums.size() && nums[i] == nums[i+1])i++;
        dfs(i+1, nums);
    }
};
