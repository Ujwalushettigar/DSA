class Solution {
public:
    void dfs(int node,vector<vector<int>>& adj,vector<int>& visit)
    {
        visit[node]=1;
        for(auto v:adj[node])
        {
            if(!visit[v])
            {
                dfs(v,adj,visit);
            }
        }
    }
    int findCircleNum(vector<vector<int>>& isConnected) {
        int n=isConnected.size();
        vector<vector<int>> adj(n);
        for(int i=0;i<n;i++)
        {
            for(int j=0;j<n;j++)
            {
                if(isConnected[i][j]==1 && i!=j)
                {
                    adj[i].push_back(j);
                    adj[j].push_back(i);
                }
            }
        }
        int cnt=0;
        vector<int> visit(n+1,0);
        for(int i=0;i<n;i++)
        {
            if(!visit[i])
            {
                dfs(i,adj,visit);
                cnt++;
            }
        }
        return cnt;
    }
};