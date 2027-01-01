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
    bool canVisitAllRooms(vector<vector<int>>& rooms) {
        int n=rooms.size();
        vector<int> visit(n+1,0);
        dfs(0,rooms,visit);
        for(int i=0;i<n;i++)
        {
            if(!visit[i])
            {
                return false;
            }
        }
        return true;
    }
};