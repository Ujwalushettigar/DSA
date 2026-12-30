class Solution {
public:
    void dfs(int sr,int sc,vector<vector<int>>& adj,int color,int initialColor)
    {
        int n=adj.size();
        int m=adj[0].size();
        if(sr<0 || sc<0 || sr>=n || sc>=m)
        {
            return;
        }
        if(adj[sr][sc]!=initialColor || adj[sr][sc]==color)
        {
            return;
        }
        adj[sr][sc]=color;
        vector<int> dr={-1,0,+1,0};
        vector<int> dc={0,+1,0,-1};
        for(int i=0;i<4;i++)
        {
            int nr=sr+dr[i];
            int nc=sc+dc[i];
            dfs(nr,nc,adj,color,initialColor);
        }
    }
    vector<vector<int>> floodFill(vector<vector<int>>& image, int sr, int sc, int color) {
        vector<vector<int>> adj=image;
        int initialColor=adj[sr][sc];
        dfs(sr,sc,adj,color,initialColor);
        return adj;
    }
};