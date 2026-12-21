class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int minprice=INT_MAX;
        int maxProfit=0;


        for(int i=0;i<prices.size();i++){
            minprice=min(minprice,prices[i]);
            int Profit=prices[i]-minprice;
            maxProfit=max(Profit,maxProfit);
        }
        return maxProfit;

    }
};