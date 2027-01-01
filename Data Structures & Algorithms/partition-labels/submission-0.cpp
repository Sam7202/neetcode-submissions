class Solution {
public:
    vector<int> partitionLabels(string s) {
        vector<int> pos(26,0);
        for(int i = 0; i<s.size();i++){
            pos[s[i]-'a'] = i;
        }
        int start = 0;
        int end = 0;
        vector<int> res;
        for(int i = 0 ; i< s.size() ; i++){
            end = max(end,pos[s[i]-'a']);
            if(i == end){
                res.push_back(end - start+1);
                start = end +1;
            }
        }
        return res;
    }
};
