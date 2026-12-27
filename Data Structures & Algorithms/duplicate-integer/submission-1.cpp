class Solution {
public:
    bool hasDuplicate(vector<int>& nums) {
        unordered_map<int,int> umap;
        for(int n : nums){
            umap[n]++;
            if(umap[n]!=1) return true;
        }
        return false;

    }
};