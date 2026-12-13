class Solution {
public:
    vector<int> plusOne(vector<int>& digits) {
        vector<int>res;
        int c = 1;
        for(int i = digits.size()-1; i>=0; i--){
            int d = digits[i]+c;
            c = d/10;
            d = d%10;
            
            res.push_back(d);

        }
        if(c ==1){
            res.push_back(c);
        }
        reverse(res.begin(),res.end());
        return res;
    }
};
