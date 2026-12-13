class Solution {
public:
    vector<vector<int>> pacificAtlantic(vector<vector<int>>& heights) {
        int m = heights.size();
        int n = heights[0].size();

        vector<vector<bool>> pac(m, vector<bool>(n, false));
        vector<vector<bool>> atl(m, vector<bool>(n, false));
        vector<vector<int>> res;
        for(int i = 0; i<heights.size();i++){
            dfs(i,0,0,pac,heights); 
            dfs(i,heights[0].size()-1,0,atl,heights); 
        }
        for(int i = 0; i<heights[0].size();i++){
            dfs(0,i,0,pac,heights); 
            dfs(heights.size()-1,i,0,atl,heights); 
        }
        for(int i = 0; i<heights.size();i++){
            for(int j = 0; j<heights[0].size();j++){
                if(pac[i][j] && atl[i][j]){
                    res.push_back({i,j});
                }
            }
        }
        return res;
    }
    void dfs(int i, int j, int  from, vector<vector<bool>>& visit, const vector<vector<int>>& h){
        if(i<0 || i>=h.size() || j< 0 || j >= h[0].size() || visit[i][j]  == true || h[i][j] < from){
            return;
        }
        visit[i][j] = true;
        //go neighbor
        dfs(i-1, j, h[i][j], visit, h);
        dfs(i+1, j, h[i][j], visit, h);
        dfs(i, j-1, h[i][j], visit, h);
        dfs(i, j+1, h[i][j], visit, h);
    }
};
