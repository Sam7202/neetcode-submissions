class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        unordered_map<int,int> umap;
        for(int i = 0 ; i< nums.size(); i++){
            umap[nums[i]] = i;
        }
        for(int i = 0 ; i< nums.size(); i++){
            int tar_v =target-nums[i];
            if(umap.count(tar_v) && umap[tar_v] != i)return {i,umap[tar_v]};
        }
        return {0,0};
    }
};
