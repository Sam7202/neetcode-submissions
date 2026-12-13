class Solution {
public:
    int countComponents(int n, vector<vector<int>>& edges) {
        vector<vector<int>> adj(n);
        vector<int> visited(n,0);
        for(int i = 0; i<edges.size();i++){
            adj[edges[i][0]].push_back(edges[i][1]);
            adj[edges[i][1]].push_back(edges[i][0]);
        }
        int res = 0;
        //dfs each node
        for(int i = 0 ;i<n; i++){
            if(visited[i] == 0){

                dfs(i,visited, adj);
                res++;
            }
        }
        return res;

    }
    void dfs(int n, vector<int>& v, const vector<vector<int>>& adj){
        if(v[n] == 1){
            return;
        }
        v[n] =1;
        for(int c : adj[n]){
            dfs(c,v,adj);
        }
    }
};
