class Solution {
public:
    int lastStoneWeight(vector<int>& stones) {
        priority_queue<int> pq(stones.begin(), stones.end());
        while(pq.size()>1){
            int l = pq.top();
            pq.pop();
            int s = pq.top();
            pq.pop();
            pq.push(l-s);

        }
        return pq.top();
    }
};
