class Solution {
public:
    int rob(vector<int>& nums) {
        int n=nums.size();
        if (n == 1) return nums[0];
        vector<int> dp(n+1,-1);
        vector<int> dp2(n+1,-1);

        return max(solver(nums,0,n-1,dp), solver(nums,1,n,dp2));
        
    }

    int solver(vector<int>& nums,int i,int n,vector<int>& dp)
    {
        // int n=nums.size();
        if(i>=n) return 0;
        if(dp[i]!=-1) return dp[i];

        int taken=nums[i]+solver(nums,i+2,n,dp);
        int not_taken=solver(nums,i+1,n,dp);
        return dp[i]=max(taken,not_taken);
    }
};
