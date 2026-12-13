class Solution {
     
public:
    bool canFinish(int numCourses, vector<vector<int>>& prerequisites) {
        vector<int> state(numCourses, 0); 
        //0 not visit, 1 cur path visiting, 2 finished
        vector<vector<int>> adj(numCourses);
        for(int i = 0;i<prerequisites.size();i++){
            adj[prerequisites[i][1]].push_back(prerequisites[i][0]);
        }
        for(int i = 0 ;i<numCourses;i++){
            if(!dfs(i,state, adj)) return false;
        }
        return true;
        
    }
    bool dfs(int c,vector<int> &state,vector<vector<int>>& adj){
        if(state[c] == 1){
            return  false;
        }
        if(state[c] == 2){
            return true;
        }
        state[c] = 1;
        for(int& i : adj[c]){
            if(!dfs(i,state, adj)) return false;
        }
        state[c] = 2;
        return true;
    }
};
