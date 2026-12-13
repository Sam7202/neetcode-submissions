class Solution {
    int area = 0;
    int res = 0;
public:
    int maxAreaOfIsland(vector<vector<int>>& grid) {
        for(int i = 0 ;i < grid.size(); i++){
            for(int j = 0; j<grid[0].size(); j++){
                dfs(i,j,grid);
                res = max(area, res);
                area = 0;
            }
        }
        return res;
    }
    void dfs(int i, int j, vector<vector<int>>& g){
        if (i < 0 || i >= g.size() || j < 0 || j >= g[0].size() || g[i][j] != 1)
            return;
        g[i][j] = 0;
        area++;
        dfs( i - 1, j, g);
        dfs(i + 1, j, g);
        dfs(i, j - 1, g);
        dfs(i, j + 1, g);
    }
};
