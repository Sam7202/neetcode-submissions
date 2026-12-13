class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
        int all =1;
        vector<int> res;
        int num_0 = 0;
        
        for(int i= 0; i< nums.size();i++){
            if(nums[i]==0){
                num_0++;
            }else{
                
                all = all * nums[i];
            }

        }
        
        for(int i= 0; i< nums.size();i++){
            
            if(nums[i]!=0){
                if(num_0>0){
                    res.push_back(0);
                }else{

                    res.push_back(all/nums[i]);
                }
            }
            else{
                if(num_0>1){
                    res.push_back(0);
                }else{

                    res.push_back(all);
                }
            }
        }
        return res;
    }
};
