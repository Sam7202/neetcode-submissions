class Solution {
public:
    int jump(vector<int>& nums) {
        //recoord first reach end
        int maxreach = 0;
        int step = 0;
        int res = 0;
        for(int i = 0; i<nums.size()-1;i++){
            maxreach = max(i+nums[i], maxreach);
            if(i== step){
                res++;
                step = maxreach;

                if(maxreach>=nums.size()-1)break;
            }

        }
        return res;
    }
};
