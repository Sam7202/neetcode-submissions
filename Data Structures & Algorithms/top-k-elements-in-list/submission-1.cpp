class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        unordered_map<int,int> umap;
        vector<vector<int>> freq(nums.size()+1);
        vector<int> res;
        for(int n : nums){
            umap[n]++;
        }
        
        for(auto& num : umap){
            freq[num.second].push_back(num.first);
        }
        for(int i = freq.size()-1; i>=0 ; i--){
            for(int n:freq[i]){
                res.push_back(n);
            }
            if(res.size() == k)return res;
        }

    }
};
