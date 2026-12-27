class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        map<vector<int>, vector<string>>umap;
        vector<vector<string>> res;
        for(int i = 0 ; i< strs.size();i++){
            vector<int> k(26,0);

            for(char c :strs[i]){
                k[c-'a']++;
            }
            umap[k].push_back(strs[i]);
        }
        for(auto& [key,val] : umap){
            
            res.push_back(val);         
            
        }
        return res;
    }
};
