class PrefixTree {
struct TrieNode {
    TrieNode* child[26] = {};   
    bool isEnd = false;
};
public:
    TrieNode root;
    PrefixTree() {
    }
    
    void insert(string word) {
        TrieNode* ptr = &root;
        for(char c: word){
            TrieNode* node;
            
            if(!ptr->child[c-'a']){
                ptr->child[c-'a'] = new TrieNode();
            }
            ptr = ptr->child[c-'a'];
        }
        ptr->isEnd = true;
    }
    
    bool search(string word) {
        TrieNode* ptr = &root;
        for(char c : word){
            if(ptr->child[c-'a']){
                ptr = ptr->child[c-'a'];
            }else{
                return false;
            }

        }
        if(ptr->isEnd) return true;
        return false;
    }
    
    bool startsWith(string prefix) {
        TrieNode* ptr = &root;
        for(char c : prefix){
            if(ptr->child[c-'a']){
                ptr = ptr->child[c-'a'];
            }else{
                return false;
            }

        }
        return true;
    }
};
