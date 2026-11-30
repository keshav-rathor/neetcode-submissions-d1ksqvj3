class Solution {
public:
    int rob(vector<int>& nums) {
        int n=nums.size();
        vector<int> dp(n+1,-1);
        return solver(nums,0,dp);
        
    }
    int solver(vector<int>& nums,int i,vector<int>& dp)
    {
        int n=nums.size();
        if(i>=n) return 0;
        // if(i==n-1) return nums[i];
        if(dp[i]!=-1) return dp[i];

        int taken=nums[i]+solver(nums,i+2,dp);
        int not_taken=solver(nums,i+1,dp);

        return dp[i]=max(taken,not_taken);
    }
};
