class Solution {
public:
    int climbStairs(int n) {
        vector<int> dp(n+1,-1);

        return solver(n,0,dp);
        
    }
    int solver(int n,int i,vector<int> &dp)
    {
        if(i>n) return 0;
        if(i==n) return 1;
        
        if(dp[i]!=-1) return dp[i];

        int taken=solver(n,i+1,dp);
        int not_taken=solver(n,i+2,dp);
        return dp[i]=taken+not_taken;
    }
};
