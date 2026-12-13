class Solution {
public:
    void islandsAndTreasure(vector<vector<int>>& grid) {
        queue<pair<int, int>> que;
        
        for(int i = 0 ; i<grid.size() ; i++){
            for(int j = 0; j<grid[0].size() ; j++){
                if(grid[i][j] == 0)
                    que.push({i,j});
            }
        }
        while(!que.empty()){
            int size = que.size();
            for(int i = 0; i<size ;i++){
                pair<int, int> idx = que.front();
                que.pop();
                int cur = grid[idx.first][idx.second];
                if(valid_i(idx.first-1, idx.second, grid)){
                    grid[idx.first-1][idx.second] = cur+1 ;
                    que.push({idx.first-1, idx.second});
                }
                if(valid_i(idx.first+1, idx.second,grid)){
                    grid[idx.first+1][idx.second] = cur+1 ;
                    que.push({idx.first+1, idx.second});
                }
                if(valid_i(idx.first, idx.second-1,grid)){
                    grid[idx.first][idx.second-1] = cur+1 ;
                    que.push({idx.first, idx.second-1});
                }
                if(valid_i(idx.first, idx.second+1,grid)){
                    grid[idx.first][idx.second+1] = cur+1 ;
                    que.push({idx.first, idx.second+1});
                }
            }
        }
    }
    bool valid_i(int i, int j, const vector<vector<int>>& grid){
        if(i<0 || i>= grid.size() || j< 0 || j>= grid[0].size() || grid[i][j] != 2147483647){
            return false;
        }
         return true;
    }
};
