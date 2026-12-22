class Solution {
public:
    int jump(vector<int>& nums) {
        int range = 0;
        int res = 0;
        int far = 0;
        if(nums.size() == 1)return 0; 
        for(int i = 0; i <nums.size()-1; i++){
            far = max(far, i+nums[i]);
            if(i == range){
                range = far;
                res++;
                if(far>=nums.size()-1)return res;
            }
        }
        return 0;
    }
};
