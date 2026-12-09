class Solution {
public:
    int minRange(int a, int b, int c) {
        vector<int> res={a,b,c};
        sort(res.begin(),res.end());
        return min(res[2]-res[0],res[1]);
    }
};