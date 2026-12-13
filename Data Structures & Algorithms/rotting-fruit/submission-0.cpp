class Solution {
        int fresh = 0;
        bool havefresh = false;
public:
    int orangesRotting(vector<vector<int>>& grid) {
        queue<pair<int,int>> que;
        for(int i = 0; i< grid.size(); i++){
            for(int j = 0; j<grid[0].size(); j++){
                if(grid[i][j] == 1)fresh++;
                else if(grid[i][j] == 2)que.push({i,j});
            }
        } 
        int res = 0;
        while(!que.empty() && fresh != 0){
            int size = que.size();
            for(int k = 0; k<size;k++){
                pair<int,int> cur = que.front();
                que.pop();
                int i = cur.first;
                int j = cur.second;
                //push neighbor
                p_Nei(i-1,j,que,grid);
                p_Nei(i+1,j,que,grid);
                p_Nei(i,j-1,que,grid);
                p_Nei(i,j+1,que,grid);
            }
            res++;
        }
        return fresh == 0? res:-1;
    }
    bool valid(int i,int j, const vector<vector<int>>& g){
        if(i<0 || i>= g.size() || j< 0 || j>= g[0].size() || g[i][j] !=1){
            return false;
        }
        return true;
    }
    void p_Nei(int i, int j, queue<pair<int,int>>& q, vector<vector<int>>& g){
        if(valid(i,j,g)){
            q.push({i,j});
            g[i][j] = 2;
            fresh--;
            havefresh = true;
        }
    }
};
