class Solution {
public:
    int f(int ind,vector<int>cost,vector<int>&dp){
        if(ind==0)return cost[0];
        if(ind==1) return cost[1];
        if(dp[ind]!=-1) return dp[ind];

        int left=f(ind-1,cost,dp)+cost[ind];
        int right=INT_MAX;

        if(ind>1){
            right=f(ind-2,cost,dp)+cost[ind];
        }
        return dp[ind]=min(left,right);
    }
    int minCostClimbingStairs(vector<int>& cost) {
        int n=cost.size();

        vector<int>dp(n+1,-1);
        return min(f(n-1,cost,dp),f(n-2,cost,dp));
    }
};
