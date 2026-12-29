class Solution {
public:
    void bfs(int s,int d,vector<vector<int>>& adj,vector<int>& visit)
    {
        queue<int> q;
        q.push(s);
        visit[s]=1;
        while(!q.empty())
        {
            int node=q.front();
            q.pop();
            for(auto v:adj[node])
            {
                if(!visit[v])
                {
                    q.push(v);
                    visit[v]=1;
                }
            }
        }
    }
    bool validPath(int n, vector<vector<int>>& edges, int source, int destination) {
        vector<vector<int>> adj(n);
        for(int i=0;i<edges.size();i++)
        {
            int u=edges[i][0];
            int v=edges[i][1];
            adj[u].push_back(v);
            adj[v].push_back(u);
        }
        vector<int> visit(n,0);
        bfs(source,destination,adj,visit);
        return visit[destination]==1;
    }
};