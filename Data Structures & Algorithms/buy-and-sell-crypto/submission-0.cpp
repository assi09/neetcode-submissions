class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int n = prices.size();

        
        int maxProfit=0;

        int buy= 0;
        int sell= 1;

        for (int i=sell; i<n;i++){
            int curr_profit=prices[i]-prices[buy];
            if (curr_profit>maxProfit){
                maxProfit=curr_profit;
            }
            if (prices[i]<prices[buy]){
                buy=i;
            }
        }
        return maxProfit;

    }
};
