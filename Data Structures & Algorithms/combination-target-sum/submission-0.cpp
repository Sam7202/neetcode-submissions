class Solution {

    vector<int> sub;
    vector<vector<int>> _res;
    vector<int> _nums;

    void dfs(int target, int i, int sum){

        if(sum >= target){
            if (sum == target){
                _res.push_back(sub);
            }
            return;
        }
        if(i>=_nums.size()) return;

        //keep choose the same or next`
        sub.push_back(_nums[i]);
        sum+=_nums[i];
        dfs(target, i, sum);
        //next`
        sub.pop_back();
        sum-=_nums[i];
        dfs(target, i+1, sum);
        
    }
public:
    vector<vector<int>> combinationSum(vector<int>& nums, int target) {
        _nums = nums;
        dfs(target, 0, 0);
        return _res;
    }
    
};
