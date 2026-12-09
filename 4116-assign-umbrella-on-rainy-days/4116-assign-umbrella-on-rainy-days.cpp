class Solution {
public:
    vector<string> assignUmbrella(vector<int>& rain) {
        int a=0,b=0;
        vector<string> res;
        for(int i=0;i<rain.size()-1;i++)
        {
            if(rain[i]==0)
            {
                res.push_back("None");
            }
            else if(rain[i]==rain[i+1]==1 && a<=b)
            {
                a++;
                res.push_back("Alice");
            }
            else 
            {
                b++;
                res.push_back("Bob");
            }
        }
        if(rain[rain.size()-1]==0)
        {
            res.push_back("None");
        }
        else
        {
            res.push_back("Bob");
        }
        return res;
    }
};