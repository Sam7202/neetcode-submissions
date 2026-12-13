class Solution {
    int input_r,input_c;
public:
    bool exist(vector<vector<char>>& board, string word) {
    
        input_c = board[0].size();
        input_r = board.size();
        for(int i = 0; i<input_r;i++){
            for(int j=0 ; j< input_c;j++){
                if(dfs(0,i,j, word, board)) return true;
            }
        }
        return false;
    }
    bool dfs(int i, int r, int c, const string& word ,vector<vector<char>>& b){
        //out of bound
        if(i == word.size())return true;
        if(r<0 || r>=input_r || c<0 || c>=input_c) return false;
        if (b[r][c] != word[i]) return false; 
        
        //chose 4 direction (pruning by checking current chose == word[i])
        
        // sub.push_back(chose);
        //up
        char temp = b[r][c];
        b[r][c] = '#';
        bool found = dfs(i+1, r-1,c,word,b)||//up
                    dfs(i+1, r+1,c,word,b)||//down
                    dfs(i+1, r,c-1,word,b)||//left
                    dfs(i+1, r,c+1,word,b);//right
        b[r][c] = temp;
        return found;
        
        
        
    }   
};
