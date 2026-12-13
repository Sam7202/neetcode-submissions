class Solution {
public:
    bool checkInclusion(string s1, string s2) {
        if (s1.size() > s2.size()) return false;
        unordered_map<char,int> s1map;
        unordered_map<char,int> submap;
        for(char c : s1){
            s1map[c]++;
        }
        
        int win_size = s1.size();
        
        for(int j =0; j<win_size; j++){
            submap[s2[j]]++;

        }
        if(submap == s1map) return true;
        int l = 0;
        for(int r = win_size ; r< s2.size(); r++){
            submap[s2[r]]++;
            
            if (--submap[s2[l]] == 0) submap.erase(s2[l]);
            
            l++;
            //compare
            if(submap == s1map){
                return true;
            }
        }
        return false;
    }
};
