class Solution {
public:
    bool hasDuplicate(vector<int>& nums) {
        unordered_map<int,int> ump;
        for(int i = 0; i<nums.size(); i++){
            if(ump.contains((nums[i]))){
                return true;
            }
            ump.insert({nums[i], nums[i]});
        }
        return false;

    }
};