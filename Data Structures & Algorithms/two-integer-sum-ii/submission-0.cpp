class Solution {
public:
    vector<int> twoSum(vector<int>& numbers, int target) {
        int h = 0;
        int tail = numbers.size()-1;
        while(h<tail){
            int cur = numbers[h]+numbers[tail];
            if(cur==target){
                vector<int>res{h+1,tail+1};
                return res;
            }
            if(cur<target){
                h++;
            }else{
                tail--;
            }
        }
    }
};
