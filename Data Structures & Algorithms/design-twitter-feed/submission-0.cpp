class Twitter {
    int time = 0;
        //id: time, tweetid
        unordered_set<int>s;
        
        unordered_map<int, vector<pair<int,int>>> post;
        //id: follows
        unordered_map<int, unordered_set<int>> follows;
public:
    Twitter() {
        

    }
    
    void postTweet(int userId, int tweetId) {
        post[userId].push_back({time++,tweetId});
    }
    
    vector<int> getNewsFeed(int userId) {
        follows[userId].insert(userId);
        //from follows to get posts

        priority_queue<pair<int,int>> maxh;
        priority_queue<int>k;
        for(int uid : follows[userId]){
            const auto& v = post[uid];
            int size = max(0, (int)v.size() -10 );
            for(int i = size; i<v.size(); i++){
                maxh.push(v[i]);
            }
        }
        int i = 10;
        vector<int> res;
        while(!maxh.empty()){
            if(i<=0)break;
            i--;
            res.push_back(maxh.top().second);
            maxh.pop();
           
        }
        return res;
    }
    
    void follow(int followerId, int followeeId) {
        follows[followerId].insert(followeeId);
    }
    
    void unfollow(int followerId, int followeeId) {
        follows[followerId].erase(followeeId);
    }
};
