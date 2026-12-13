class WordDictionary {
struct TrieNode {
    TrieNode* child[26] = {};   
    bool isEnd = false;
};
TrieNode* root;
public:
    WordDictionary() {
        root = new TrieNode();
    }
    
    void addWord(string word) {
        TrieNode* cur = root;
        for(int i = 0 ; i <word.size();i++){
            if(!cur->child[word[i] - 'a'])
                cur->child[word[i] - 'a'] = new TrieNode();
            cur  = cur->child[word[i] - 'a'];
        }
        cur->isEnd = true;
    }
    
    bool search(string word) {
        TrieNode* cur = root;
        return dfs(0,root, word);
    }
    bool dfs(int i, TrieNode* cur,const string &word){
        if(!cur) return false;
        if(i == word.size()) return cur->isEnd;
        if(word[i] != '.'){
           
            return dfs(i+1, cur->child[word[i] - 'a'], word);
        }
        for(int k = 0; k<26;k++){
            if( dfs(i+1, cur->child[k], word)) return true;
        }
        return false;
    }
};
