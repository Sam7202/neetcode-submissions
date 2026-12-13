class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        unordered_map<int,int> umap;
        //insert nums into unordered_map, then find the top k
        //using min heap to find topk
        for(int i = 0; i< nums.size();i++){
            umap[nums[i]]++;
        }
        
        priority_queue<pair<int,int>,vector<pair<int,int>>, greater<>> pq;
        for(auto& [v,f] : umap){
            pq.push({f,v});
            if(pq.size()>k){
                pq.pop();
            }
            //the rest will be top k
        }
        vector<int> res;
        for(int i = 0; i<k; i++){
            res.push_back(pq.top().second);
            pq.pop();
        }
        
      
        return res;
        
    }
};
