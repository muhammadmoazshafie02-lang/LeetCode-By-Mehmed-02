class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int MinPrice = prices[0];
        int MaxProfit = 0;
        for(int i = 1; i < prices.size(); i++){
            if(prices[i] < MinPrice){
                MinPrice = prices[i];
            }
            int Profit = prices[i] - MinPrice;
            if(Profit > MaxProfit){
                MaxProfit = Profit;
            }
        }
        return MaxProfit;
    }
};