class Solution {
    map<pair<int,int>, int> umap;
public:
    int findTargetSumWays(vector<int>& nums, int target) {
        
        return dfs(0,0,nums,target);;
    }
    int dfs(int i, int sum, const vector<int>& nums, int target){
        if(i == nums.size()) return sum == target;

        if(umap.find({i,sum}) != umap.end()){
            return umap[{i,sum}];
        }
        umap[{i,sum}] = dfs(i+1, sum+nums[i], nums, target) + dfs(i+1, sum-nums[i], nums, target);

        return umap[{i,sum}];
    }
};
