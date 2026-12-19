class Solution {
public:
    int maxScoreSightseeingPair(vector<int>& values) {
        int b=values[0];
        int m=0;
        for(int i=1;i<values.size();i++)
        {
            m=max(m,b+values[i]-i);
            b=max(b,values[i]+i);
        }
        return m;
    }
};