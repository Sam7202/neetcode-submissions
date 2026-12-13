class Solution {
    vector<vector<char>> v;
public:
    int numIslands(vector<vector<char>>& grid) {
        v = grid;
        int res = 0;
        for(int i = 0 ; i<v.size(); i++){
            for(int j = 0; j<v[0].size() ; j++){
                if(v[i][j] == '1'){
                    dfs(i,j);
                    res++;
                }
            }
        }
        return res;
    }
    void dfs(int i,int j){
        if(i<0 || i>= v.size() || j<0 || j>=v[0].size() || v[i][j] == '0'){
            return;
        }
        
        //mark 
        v[i][j] ='0';
        dfs(i-1,j);
        dfs(i+1,j);
        dfs(i,j-1);
        dfs(i,j+1);
        
        
    }
};
