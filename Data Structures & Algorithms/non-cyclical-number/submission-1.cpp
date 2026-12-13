class Solution {
    unordered_set<int>uset;
public:
    bool isHappy(int n) {
        int sum = 0;
        while(n!=0){
            sum+=(n%10)*(n%10);
            n/=10;
        }
        if(sum==1){
            return true;
        }else{
            if(uset.find(sum)!=uset.end())return false;
            uset.insert(sum);
            return isHappy(sum);
        }
        
    }
};
