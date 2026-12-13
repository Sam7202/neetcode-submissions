class Solution {
public:
    vector<vector<int>> threeSum(vector<int>& nums) {
        set<vector<int>> ret;
        
        //O(n^2) solution
        //find i as target for j+k
        sort(nums.begin(), nums.end());
        for(int i = 0; i<nums.size();i++){
            int j = 0;
            int k = nums.size()-1;
            int target = -nums[i];
            while(j<i && i<k){
                
              
                int cur = nums[j]+nums[k];
                if(cur == target){
                    ret.insert({nums[j],-target,nums[k]});
                    
                }
                if(cur< target){
                    j++;
                }
                else{
                    k--;
                }

            }
        }
        vector<vector<int>> v(ret.begin(),ret.end());
        return v;
    }
};
