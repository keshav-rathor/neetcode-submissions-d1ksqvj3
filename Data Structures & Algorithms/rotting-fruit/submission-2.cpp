class Solution {
public:
    int orangesRotting(vector<vector<int>>& grid) {
        int n=grid.size();
        int m=grid[0].size();
        int ans=0;
        int fresh=0;
        queue<pair<int,int>> q;

        for(int i=0;i<n;i++)
        {
            for(int j=0;j<m;j++)
            {
                if(grid[i][j]==2) q.push({i,j});
                if(grid[i][j]==1) fresh++;
            }
        }
        int dx[]={-1,0,1,0};
        int dy[]={0,1,0,-1};

        while(fresh>0 && !q.empty() )
        {
            int sz=q.size();

            for(int i=0;i<sz;i++)
            {
                auto top=q.front();
                q.pop();
                int x=top.first;
                int y=top.second;
                for(int j=0;j<4;j++)
                {
                    int nx=x+dx[j];
                    int ny=y+dy[j];
                    if(nx>=0 && ny>=0 && nx<n && ny<m && grid[nx][ny]==1)
                    {
                        grid[nx][ny]=2;
                        q.push({nx,ny});
                        fresh--;
                    }
                }
            }
            ans++;
        }
        return fresh==0 ? ans:-1;

        
    }
};
