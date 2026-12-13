class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        unordered_set<int> uset(nums.begin(),nums.end());
        int res = 0;
        for(int n:uset){
            if(uset.find(n-1)==uset.end()){
                int len = 0;
                while(uset.find(n+len) != uset.end()){
                    len++;
                }
                res = max(res,len);
            }
        }
        return res;
        
    }
};
