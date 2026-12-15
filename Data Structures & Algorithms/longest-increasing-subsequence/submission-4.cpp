class Solution {
    vector<int> memo;
public:
    int lengthOfLIS(vector<int>& nums) {
        memo.assign(nums.size(), -1);
        int res = 1;
        for(int i = 0; i< nums.size();i++){
            res = max(res, f(i, nums));
        }
        return res;

    }
    int f(int i, const vector<int>& nums){
        if(memo[i] != -1)return memo[i];
        int best = 1;
        for(int j = i+1 ; j< nums.size(); j++){
            if(nums[j] > nums[i]){
                best = max(best, 1+ f(j, nums));
            }
        }
        memo[i] = best;
        return memo[i];
    }
};
