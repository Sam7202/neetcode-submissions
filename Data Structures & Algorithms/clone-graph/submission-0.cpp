/*
// Definition for a Node.
class Node {
public:
    int val;
    vector<Node*> neighbors;
    Node() {
        val = 0;
        neighbors = vector<Node*>();
    }
    Node(int _val) {
        val = _val;
        neighbors = vector<Node*>();
    }
    Node(int _val, vector<Node*> _neighbors) {
        val = _val;
        neighbors = _neighbors;
    }
};
*/

class Solution {
    unordered_map<Node*, Node*> umap;
public:
    Node* cloneGraph(Node* node) {
        if(!node) return nullptr;
        return dfs(node);
    }
    Node* dfs(Node* node) {
        //already created
        if(umap.find(node)!= umap.end()){
            return umap[node];
        }
        //create a copy of node
        Node* n = new Node(node->val);
        umap[node] = n;
        
        
        for(Node* nei : node->neighbors){
            n->neighbors.push_back(dfs(nei));
        }
        return n;
    }

    
};
