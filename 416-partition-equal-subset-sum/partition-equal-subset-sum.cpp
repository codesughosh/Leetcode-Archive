class Solution {
public:
    int f(int ind, int target, vector<int> &nums, vector<vector<int>> &dp, int s)
    {
        int n = nums.size();
        if(ind==n)
        {
            if(s==target) return 1;
            else return 0;
        }
        if(dp[ind][s] != -1)
        {
            return dp[ind][s];
        }
        int l = 0;
        if(s + nums[ind] <= target)
        {
            l = f(ind+1, target, nums, dp, s + nums[ind]);
        }
        int r = f(ind+1, target, nums, dp, s);

        return dp[ind][s] = l||r;
    }
    bool canPartition(vector<int>& nums) {
      int n = nums.size();
      int target = 0;
      for(int i=0; i<n; i++)
      {
        target += nums[i];
      }
      vector<vector<int>> dp(n, vector<int>(target/2+1, -1));
      int sum=0;
      if(target%2==0)
      {
        return f(0, target/2, nums, dp, sum) > 0;
      }
      else return false;
      
    }
};