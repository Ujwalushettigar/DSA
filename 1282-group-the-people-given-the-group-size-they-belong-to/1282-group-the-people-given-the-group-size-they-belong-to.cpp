class Solution {
public:
    vector<vector<int>> groupThePeople(vector<int>& gs) {
        unordered_map<int,vector<int>> mp;
        vector<vector<int>> res;
        for(int i=0;i<gs.size();i++)
        {
            int x=gs[i];
            mp[x].push_back(i);
            if(mp[x].size()==x)
            {
                res.push_back(mp[x]);
                mp[x].clear();
            }
        }
        return res;
    }
};