// class Solution {
// public:
//     int maxProfit(vector<int>& prices) {
//         int maxProfit = 0 , bestBuy = prices[0];
//         for(int i=0;i<prices.size();i++){
//             if(prices[i]>bestBuy){
//                 maxProfit = max(maxProfit,prices[i]-bestBuy);
//             }
//             bestBuy = min(prices[i],bestBuy);
//         }
//         return maxProfit;
//     }
    
// };
class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int min_price = prices[0];
        int maxprof = 0;

        for(int i=1;i<prices.size();i++){
            maxprof = max(maxprof,prices[i]-min_price);
            min_price = min(prices[i],min_price);
        }

        return maxprof;
    }
};