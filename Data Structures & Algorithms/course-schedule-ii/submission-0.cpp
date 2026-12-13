class Solution {
    vector<int>res;
public:
    vector<int> findOrder(int numCourses, vector<vector<int>>& prerequisites) {
        res.clear();
        vector<int> visited(numCourses,0);//0 not visited, 1 cur path, 2 already
        vector<vector<int>> adj(numCourses);
        for(int i = 0; i<prerequisites.size() ;i++){
            adj[prerequisites[i][0]].push_back(prerequisites[i][1]);
        }
        for(int i = 0; i<adj.size();i++){
            
            if(!dfs(i,visited, adj)){
                res.clear();
                return res;
            }
                
        }
        return res;;
    }
    bool dfs(int c,vector<int> &visited,const vector<vector<int>>& adj ){
        if(visited[c] == 1){
            return false;
        }
        if(visited[c] == 2){
            return true;
        }
        visited[c] = 1;
        for(int n : adj[c]){
            if(!dfs(n,visited, adj)) return false;
        }
        visited[c] =2;
        res.push_back(c);
        return true;
    }
};
