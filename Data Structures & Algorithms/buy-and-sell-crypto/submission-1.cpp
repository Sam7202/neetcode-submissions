class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int minprice = INT_MAX;
        int best = 0;
        for(int price : prices){
             minprice = min(price,minprice);
            best = max(best, price - minprice);
        }
        return best;
    }
};
