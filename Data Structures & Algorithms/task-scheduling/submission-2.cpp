class Solution {
public:
    int leastInterval(vector<char>& tasks, int n) {
        int freq[26] = {0};
        
        for(char c : tasks){
            freq[c-'A']++;
        }
        priority_queue<int> maxh;
        for(int i =0; i < 26; i++){
            if(freq[i]){
                maxh.push(freq[i]);
            }
        }
        queue<pair<int,int>> q;
        int time = 0;
        while(!(maxh.empty() && q.empty())){
            int cur = 0;
            time ++;
            if(!maxh.empty()){
                cur = maxh.top();
                maxh.pop();
                cur--;
                if(cur >0){
                    q.push({cur, time +n});
                }
            }
            
            if(!q.empty()){
                if(q.front().second == time){
                    maxh.push(q.front().first);
                    q.pop();
                }
                
            }
        }
        return time;
        
    }
};
