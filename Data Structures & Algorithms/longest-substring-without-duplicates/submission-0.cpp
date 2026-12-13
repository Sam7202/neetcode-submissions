class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        unordered_set<char> cset;
        int res = 0;
        int l =0;
        unordered_map<char,int> umap;
        for (int r= 0; r<s.size();r++){
            while(cset.find(s[r])!= cset.end()){
                cset.erase(s[l]);
                l++;
            }
            cset.insert(s[r]);
            res = max(res, r-l +1);
        }

        return res;
    }
};
