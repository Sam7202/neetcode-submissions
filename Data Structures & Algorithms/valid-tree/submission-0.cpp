class Solution {
public:
    bool validTree(int n, vector<vector<int>>& edges) {
        vector<vector<int>>adj(n);
        vector<int>v(n,0);
        if(edges.size()  != n-1) return false;

        for(int i = 0 ; i < edges.size();i++){
            adj[edges[i][0]].push_back(edges[i][1]);
            adj[edges[i][1]].push_back(edges[i][0]);
        }
        for(int i = 0 ; i< n ;i++){
            if(v[i] == 0){
                if(!dfs(-1,i,v,adj)) return false;
            }
        }
        return true;
    }
    bool dfs(int last,int n,vector<int>& v,const vector<vector<int>>& adj ){
        
        if(v[n] == 1){
            return false;
        }
        v[n] = 1;
        for(int next: adj[n]){
            if(next == last) continue;
            if(!dfs(n, next,v,adj)) return false;
        }
        return true;
    }
};
