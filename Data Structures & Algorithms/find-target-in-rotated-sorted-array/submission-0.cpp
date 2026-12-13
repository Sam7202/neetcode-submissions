class Solution {
public:
    int search(vector<int>& nums, int target) {
        int l = 0;
        int r = nums.size()-1;
        while(l<r){
            int m = l + (r-l)/2;
            //if right side is ordered
            if(nums[m]<=nums[r]){
                if(nums[m] <target && target <= nums[r]){
                    l = m+1;
                }else{
                    r = m;
                }
            //left side is ordered 
            }else{
                if(nums[l] <=target && target <= nums[m]){
                    r = m;
                }else{
                    l = m+1;
                }
            }
        }
        return nums[r] == target?r:-1;

    }
};
