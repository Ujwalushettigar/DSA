class Solution {
public:
    int nearestExit(vector<vector<char>>& maze, vector<int>& entrance) {
        int n=maze.size();
        int m=maze[0].size();
        queue<pair<pair<int,int>,int>> q;
        vector<vector<int>> visit(n,vector<int>(m,0));
        q.push({{entrance[0],entrance[1]},0});
        visit[entrance[0]][entrance[1]]=1;
        vector<int> dr={-1,0,1,0};
        vector<int> dc={0,1,0,-1};
        while(!q.empty())
        {
            int r=q.front().first.first;
            int c=q.front().first.second;
            int x=q.front().second;
            q.pop();
            for(int i=0;i<4;i++)
            {
                int nr=r+dr[i];
                int nc=c+dc[i];
                if(nr>=0 && nc>=0 && nr<n && nc<m && maze[nr][nc]!='+' && visit[nr][nc]==0)
                {
                    if((nr==0 || nc==0 || nr==n-1 || nc==m-1))
                    {
                        return x+1;
                    }
                    q.push({{nr,nc},x+1});
                    visit[nr][nc]=1;
                }
            }
        }
        return -1;
    }
};