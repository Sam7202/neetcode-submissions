class Solution {
public:
    bool mergeTriplets(vector<vector<int>>& triplets, vector<int>& target) {
        int m1 = 0;
        int m2 = 0;
        int m3 = 0;
        for(int i = 0 ; i<triplets.size() ; i++){
            if( target[0]<triplets[i][0] || target[1]<triplets[i][1] || target[2]<triplets[i][2]){
                continue;
            }
            m1 = max(m1,triplets[i][0]);
            m2 = max(m2,triplets[i][1]);
            m3 = max(m3,triplets[i][2]);
           
        }
        return m1 == target[0] && m2 == target[1] && m3 == target[2];
    }
};
