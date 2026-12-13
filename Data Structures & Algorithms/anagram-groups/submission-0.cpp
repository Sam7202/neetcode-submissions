class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        //build a hashtable,  a sorted str as key, val is vector<str>
        unordered_map<string,vector<string>> umap;


        //find key of each str, and push the str to the vector of its own pair
        for(int i = 0; i< strs.size(); i++){
            string s = strs.at(i);
            sort(s.begin(), s.end());
            umap[s].push_back(strs.at(i));
        }
        //push each val of keys into a vector<vector<string>>, then return it 
        vector<vector<string>> res;
        for(auto& [k,v] : umap){
            res.push_back(move(v));
        }
        return res;
    }
};
