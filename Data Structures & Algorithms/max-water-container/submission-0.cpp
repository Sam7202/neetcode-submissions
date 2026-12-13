class Solution {
public:
    int maxArea(vector<int>& heights) {
        int h = 0;
        int t = heights.size()-1;
        int res = 0;
        while(h<t){
            //cauculate area
            int now = (t-h)*min(heights[t],heights[h]);
            if(now>res){
                res = now;
            }
            //move h, t
            if(heights[t]>heights[h]){
                h++;
            }else{
                t--;
            }
        }
        return res;
    }
};
