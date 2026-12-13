class Solution {
public:
    int maxProduct(vector<int>& nums) {
        int  curmax = nums[0];
        int  curmin = nums[0];
        int res = 0;

        if(nums.size() == 1) return nums[0];
        for(int i =1 ; i<nums.size() ;i++){
            
            int temp = curmax;
            curmax = max(nums[i] , max(nums[i]*curmax, nums[i]*curmin));
            curmin = min(nums[i] , min(nums[i]*temp, nums[i]*curmin));
            res = max(res, curmax);
        }
        return res;
    }
};
