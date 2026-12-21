class Solution {
public:
    int uniquePaths(int m, int n) {

        vector<vector<int>> dp(m,vector<int>(n,-1));

        return solver(m,n,dp,0,0); 
        
    }
    int solver(int n,int m,vector<vector<int>>& dp,int i,int j)
    {
        if(i<0 || j<0 || i>=n || j>=m) return 0;
        if(i==n-1 && j==m-1) return 1;
        if(dp[i][j]!=-1) return dp[i][j];

        int r=solver(n,m,dp,i,j+1);
        int d=solver(n,m,dp,i+1,j);

        return dp[i][j]=r+d;


    }
};
