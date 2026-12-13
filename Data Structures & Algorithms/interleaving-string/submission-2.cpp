class Solution {
    vector<vector<int>>memo;
public:
    bool isInterleave(string s1, string s2, string s3) {
        if(s1.size() + s2.size() != s3.size())return false;
        memo.assign(s1.size() + 1, vector<int>(s2.size() + 1, -1));
        return dfs(0,0,0,s1,s2,s3);
    }
    bool dfs(int i, int j, int k,const string s1,const  string s2,const string s3){
        if(i == s1.size() && j == s2.size()) return true;

        if(memo[i][j] != -1) return memo[i][j];
        bool res = false;
        //go s1
        if(i<s1.size() && s1[i] == s3[k] && dfs(i+1,j,k+1,s1,s2,s3))res= true;
        //go s2
        if(j<s2.size() && s2[j] == s3[k] && dfs(i,j+1,k+1,s1,s2,s3))res = true;
        memo[i][j] = res;
        return res;

    }
};
