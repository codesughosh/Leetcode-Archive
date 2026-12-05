class Solution {
public:
    int f(int ind, int buy, vector<int> &prices, vector<vector<int>> &dp)
    {
        int n=prices.size();

        if(ind>=n)
        {
            return 0;
        }
        if(dp[ind][buy] != -1)
        {
            return dp[ind][buy];
        }
        int profit =0;
        if(buy)
        {
            int take = -prices[ind] + f(ind+1, 0, prices, dp);
            int notTake = 0 + f(ind+1, 1, prices, dp);
            profit = max(take, notTake);
        }
        else
        {
            int sell = prices[ind] + f(ind+2, 1, prices, dp);
            int notSell = 0 + f(ind+1, 0, prices, dp);
            profit = max(sell, notSell);
        }

        return dp[ind][buy] = profit;
    }
    int maxProfit(vector<int>& prices) {
        int n = prices.size();
        vector<vector<int>> dp(n, vector<int>(2, -1));
        return f(0, 1, prices, dp);
    }
};