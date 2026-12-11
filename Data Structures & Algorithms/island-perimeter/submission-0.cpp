class Solution {
public:
    int islandPerimeter(vector<vector<int>>& grid) {
        int n=grid.size();
        int m=grid[0].size();

        int ans=0;

        for(int i=0;i<n;i++)
        {
            for(int j=0;j<m;j++)
            {
                if(grid[i][j]==1)
                {
                    ans=solver(grid,i,j);
                }
            }
        }
        return ans;
        
    }

    int solver(vector<vector<int>>& grid,int i,int j)
    {
        int n=grid.size();
        int m=grid[0].size();
        if(i<0 || i>=n || j<0 || j>=m || grid[i][j]==0 ) return 1;
        if(grid[i][j]==2) return 0;
        grid[i][j]=2;
        int left=solver(grid,i,j-1);
        int right=solver(grid,i,j+1);
        int up=solver(grid,i-1,j);
        int down=solver(grid,i+1,j);
        return left+right+up+down;
    }
};