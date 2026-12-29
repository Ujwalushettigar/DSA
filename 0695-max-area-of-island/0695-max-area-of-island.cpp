class Solution {
public:
    void dfs(int i,int j,vector<vector<int>>& visit,vector<vector<int>>& grid,int& cnt)
    {
        int n=grid.size();
        int m=grid[0].size();
        if(i<0 || i>=n || j<0 || j>=m)
        {
            return;
        }
        if(visit[i][j] || grid[i][j]==0)
        {
            return;
        }
        visit[i][j]=1;
        cnt++;
        dfs(i-1,j,visit,grid,cnt);
        dfs(i,j-1,visit,grid,cnt);
        dfs(i+1,j,visit,grid,cnt);
        dfs(i,j+1,visit,grid,cnt);
    }
    int maxAreaOfIsland(vector<vector<int>>& grid) {
        int n=grid.size();
        int m=grid[0].size();
        int cnt=0;
        vector<vector<int>> visit(n,vector<int>(m,0));
        int ma=0;
        for(int i=0;i<n;i++)
        {
            for(int j=0;j<m;j++)
            {
                if(!visit[i][j] && grid[i][j]==1)
                {
                    dfs(i,j,visit,grid,cnt);
                    if(cnt>ma)
                    {
                        ma=cnt;
                    }
                    cnt=0;
                }
            }
        }
        return ma;
    }
};