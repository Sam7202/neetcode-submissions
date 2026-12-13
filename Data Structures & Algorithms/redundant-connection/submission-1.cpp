class Solution {
    vector<int>parent, rank;
public:
    vector<int> findRedundantConnection(vector<vector<int>>& edges) {
        int n = edges.size();
        parent.resize(n+1);
        rank.assign(n+1, 0);
        for(int i = 0 ;i< n+1 ; i++){
            parent[i] = i;
        }

        for(vector<int>& e : edges){
            if(!uni(e[0],e[1])){
                return e;
            }
        }
        return {0,0};
    }
    int find(int x){
        if(x != parent[x]) parent[x] = find(parent[x]);
        return parent[x];
    }
    //return union success or not 
    bool uni(int a, int b){
        int ra = find(a);
        int rb = find(b);
        if(ra == rb) return false; 
        if(rank[ra] < rank[rb]) swap(ra,rb);
        parent[rb] = ra;
        if(rank[ra] == rank[rb]) rank[ra]++;

        return true;
    }
};
