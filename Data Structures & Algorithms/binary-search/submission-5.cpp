class Solution {
public:
    int search(vector<int>& nums, int target) {
        int l = 0;
        int r = nums.size()-1;
        if(nums.size() ==1){
            return nums[0]==target?0:-1;
        }
        int cur = (r+l)/2;
        int last = -1;
        while(nums[cur]!= target){

            if(nums[cur]>target){
                r =  cur-1;
            }else{
                l = cur+1;
            }
            last = cur;
            cur = (r+l)/2;
            if(last == cur)
                return -1;
        }
        return cur;
    }
};
