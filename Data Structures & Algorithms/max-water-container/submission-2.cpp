class Solution {
public:
    int maxArea(vector<int>& heights) {
        int res = 0;
        int i = 0;
        int j = heights.size()-1;
        while(i<j){
            res = max((j-i)*min(heights[i],heights[j]),res);
            if(heights[i]>heights[j]){
                j--;
            }else{
                i++;
            }
            
        }
        return res;
    }
};
