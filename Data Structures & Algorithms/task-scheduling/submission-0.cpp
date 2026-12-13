class Solution {
public:
    int leastInterval(vector<char>& tasks, int n) {
        //count freq
        int count[26] = {};
        for(char t : tasks){
            count[t-'A'] ++;
        }
        priority_queue<int> max_h;
        queue<pair<int, int>> q;
        int time = 0;
        //push left time
        for( int i : count){
            if( i != 0){
                max_h.push(i);
            }
        }
        while( !max_h.empty() || !q.empty()){
            time++;
            if(!max_h.empty()){
                int left = max_h.top();
                max_h.pop();
                left--;
                if(left>0){
                    q.push({left, time + n});

                }
            }
            
            
            if(!q.empty() && q.front().second == time){
                max_h.push(q.front().first);
                q.pop();
            }
            
        }
        return time;

    }
};
