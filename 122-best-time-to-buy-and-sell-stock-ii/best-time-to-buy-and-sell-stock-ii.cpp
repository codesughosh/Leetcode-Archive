class Solution {
public:
    int f(int ind, int buy, vector<vector<int>> &dp, vector<int> &prices)
    {
        int n = prices.size();
        if(ind == n)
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
            int take = -prices[ind] + f(ind+1, 0, dp, prices);
            int notTake = 0 + f(ind+1, 1, dp, prices);
            profit = max(take, notTake);
        }       
        else
        {
            int sell = prices[ind] + f(ind+1, 1, dp, prices);
            int notSell = 0+ f(ind+1, 0, dp, prices);
            profit = max(sell, notSell);
        }

        return dp[ind][buy] = profit;
    }
    int maxProfit(vector<int>& prices) {
        int n = prices.size();
        vector<vector<int>> dp(n, vector<int>(2, -1));
        return f(0,1,dp, prices);
    }
};