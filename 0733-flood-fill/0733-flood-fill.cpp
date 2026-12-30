class Solution {
public:
    void dfs(int sr,int sc,vector<vector<int>>& adj,int color,vector<int> delRow,vector<int> delCol,int initialColor)
    {
        adj[sr][sc]=color;
        int n=adj.size();
        int m=adj[0].size();
        for(int i=0;i<4;i++)
        {
            int neighRow=sr+delRow[i];
            int neighCol=sc+delCol[i];
            if(neighRow<0 || neighCol<0 || neighRow>=n || neighCol>=m)
            {
                continue;
            }
            if(adj[neighRow][neighCol]==initialColor && adj[neighRow][neighCol]!=color)
            {
                dfs(neighRow,neighCol,adj,color,delRow,delCol,initialColor);
            }
        }
    }
    vector<vector<int>> floodFill(vector<vector<int>>& image, int sr, int sc, int color) {
        int initialColor=image[sr][sc];
        vector<vector<int>> adj=image;
        vector<int> delRow={-1,0,+1,0};
        vector<int> delCol={0,+1,0,-1};
        dfs(sr,sc,adj,color,delRow,delCol,initialColor);
        return adj;
    }
};