class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int total = 0; 
        int best=0,bestbuy=prices[0];
        for(int i =1;i<prices.size();i++){
            if(prices[i] > prices[i-1]) total += prices[i] - prices[i-1];
        }
        return total;
    }
};