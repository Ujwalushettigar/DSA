class Solution {
public:
    void dfs(int r,int c,vector<vector<char>>& board,vector<vector<int>>& visit)
    {
        int n=board.size();
        int m=board[0].size();
        if(r<0 || r>=n || c<0 || c>=m)
        {
            return;
        }
        if(visit[r][c] || board[r][c]=='X')
        {
            return;
        }
        visit[r][c]=1;
        vector<int> dr={-1,0,1,0};
        vector<int> dc={0,1,0,-1};
        for(int i=0;i<4;i++)
        {
            int nr=r+dr[i];
            int nc=c+dc[i];
            dfs(nr,nc,board,visit);
        }
    }
    void solve(vector<vector<char>>& board) {
        int n=board.size();
        int m=board[0].size();
        vector<vector<int>> visit(n,vector<int>(m,0));
        for(int i=0;i<n;i++)
        {
            for(int j=0;j<m;j++)
            {
                if(i==0 || j==0 || j==m-1 || i==n-1)
                {
                    if(!visit[i][j] && board[i][j]=='O')
                    {
                        dfs(i,j,board,visit);
                    }
                }
            }
        }
        for(int i=0;i<n;i++)
        {
            for(int j=0;j<m;j++)
            {
                if(board[i][j]=='O' && !visit[i][j])
                {
                    board[i][j]='X';
                }
            }
        }
    }
};