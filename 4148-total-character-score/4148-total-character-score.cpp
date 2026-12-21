class Solution {
public:
    int calculateScore(string word, string chars, vector<int>& limits) {
        unordered_map<char,int> mp;
        for(char i:word)
        {
            mp[i]++;
        }
        int pnt=0;
        for(int i=0;i<chars.size();i++)
        {
            if(mp[chars[i]]>limits[i])
            {
                pnt+=limits[i];
            }
            else
            {
                pnt+=mp[chars[i]];
            }
        }
        return pnt;
    }
};