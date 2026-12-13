class Solution {
public:
    int maxArea(vector<int>& heights) {
        int i = 0;
        int j = heights.size()-1;
        int res = 0;
        while(i<j){
            int area = (j-i) * min(heights[i], heights[j]);
            res = max(res, area);
            // move i or j 
            if(heights[i] > heights[j]){
                j--;
            }else{
                i++;
            }

        }
        return res;
    }
};
