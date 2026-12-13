class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        unordered_map<int,int> ump;
        for(int i = 0; i<nums.size();i++){
            ump[nums[i]]++;
        }
        int longest = 0;
        for(auto& [k,v]:ump){
            //if n-1 exist, use as new head
            if(ump.count(k-1)!=1){
                int len=1;
                while(ump.count(k+len)==1){

                    len++;
                }
                longest = max(longest, len);
                
            }
        }
        return longest;
        
    }
};
