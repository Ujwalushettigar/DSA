class Solution {
public:
    void dfs(int row,int col,vector<vector<char>>& grid)
    {
        int n=grid.size();
        int m=grid[0].size();
        if(row<0 || row>=n || col<0 || col>=m)
        {
            return;
        }
        if(grid[row][col]=='0')
        {
            return;
        }
        grid[row][col]='0';
        vector<int> dr={-1,0,+1,0};
        vector<int> dc={0,+1,0,-1};
        for(int i=0;i<4;i++)
        {
            int nr=row+dr[i];
            int nc=col+dc[i];
            dfs(nr,nc,grid);
        }
    }
    int numIslands(vector<vector<char>>& grid) {
        int n=grid.size();
        int m=grid[0].size();
        int cnt=0;
        for(int i=0;i<n;i++)
        {
            for(int j=0;j<m;j++)
            {
                if(grid[i][j]=='1')
                {
                    dfs(i,j,grid);
                    cnt++;
                }
            }
        }
        return cnt;
    }
};