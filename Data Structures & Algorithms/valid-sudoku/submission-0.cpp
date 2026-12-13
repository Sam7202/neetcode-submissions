class Solution {
public:
    bool isValidSudoku(vector<vector<char>>& board) {
        // vector<int> v(9,0);
        for(int i = 0 ; i<9;i++){
            vector<int> v(9,0);
            vector<int> v_c(9,0);
            vector<int> v_b(9,0);
            for(int j =0; j<9;j++){
                char num_r =board[i][j];
                char num_c =board[j][i];
                //check row
                if(num_r != '.'){
                    //already filled (duplicate
                    if(v[(num_r-'0')-1] != 0){
                        return false;
                    }
                    v[(num_r-'0')-1] =1;
                }
                //check col
                if(num_c != '.'){
                    //already filled (duplicate
                    if(v_c[(num_c-'0')-1] != 0){
                        return false;
                    }
                    v_c[(num_c-'0')-1] =1;
                }
                //check 3x3
                char num_b = board[3 * (i / 3) + j / 3][3 * (i % 3) + j % 3];
                if(num_b != '.'){
                    //already filled (duplicate
                    if(v_b[(num_b-'0')-1] != 0){
                        return false;
                    }
                    v_b[(num_b-'0')-1] =1;
                }
            }
        }
        return true;
    }
};
