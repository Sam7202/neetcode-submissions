class Solution {
public:
    bool isNStraightHand(vector<int>& hand, int groupSize) {
        map<int,int>mp;
        for(int i:hand){
            mp[i]++;
        }
        while(!mp.empty()){
            auto it = mp.begin();
            int key = it->first;
            int val = it->second;
            for(int i =0 ; i<groupSize;i++){
                if(mp[key+i] == 0) return false;
                mp[key+i]--;
                if(mp[key+i] == 0)mp.erase(key+i);

            }
        }
        return true;
    }
};
