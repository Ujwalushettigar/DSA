class Solution {
public:
    void dfs(int r,int c,vector<vector<int>>& adj)
    {
        int n=adj.size();
        int m=adj[0].size();
        vector<int> dr={-1,0,1,0};
        vector<int> dc={0,1,0,-1};
        if(r<0 || c<0 || r>=n || c>=m)
        {
            return;
        }
        if(!adj[r][c])
        {
            return;
        }
        adj[r][c]=0;
        for(int i=0;i<4;i++)
        {
            int nr=r+dr[i];
            int nc=c+dc[i];
            dfs(nr,nc,adj);
        }
    }
    int numEnclaves(vector<vector<int>>& grid) {
        int n=grid.size();
        int m=grid[0].size();
        for(int i=0;i<n;i++)
        {
            dfs(i,0,grid);
            dfs(i,m-1,grid);
        }
        for(int i=0;i<m;i++)
        {
            dfs(0,i,grid);
            dfs(n-1,i,grid);
        }
        int cnt=0;
        for(int i=0;i<n;i++)
        {
            for(int j=0;j<m;j++)
            {
                if(grid[i][j]==1)
                {
                    cnt++;
                }
            }
        }
        return cnt;
    }
};