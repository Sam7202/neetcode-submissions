class TimeMap {
    unordered_map<string,vector<pair<string,int>>>umap;
public:
    TimeMap() {
        umap.clear();
    }
    
    void set(string key, string value, int timestamp) {
        // if(!umap.contains(key)){
        //     vector<pair<string,int>> e;
        //     e.push_back({value,timestamp});
        //     umap.insert({key, e});
        //     return;
        // }
        
        umap[key].push_back({value,timestamp}) ;
    }
    
    string get(string key, int timestamp) {
        
        auto it = umap.find(key);
        if (it == umap.end()) return "";
        const auto& e = it->second;
        int l = 0;
        int r = e.size();
        
        //binary search
        while(l<r){

            int m = l+ (r-l)/2;
            int t = e[m].second;
            if(t>timestamp){
                r = m;
            }else{
                l = m+1;
            }
        }
        return l == 0?"":e[l-1].first;
    }
};
