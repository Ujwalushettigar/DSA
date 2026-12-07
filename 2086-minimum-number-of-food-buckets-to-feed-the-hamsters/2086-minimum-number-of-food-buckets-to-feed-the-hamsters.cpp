class Solution {
public:
    int minimumBuckets(string hamsters) {
        int n=hamsters.length();
        int cnt=0;
        for(int i=0;i<n;i++)
        {
            if(hamsters[i]!='H')
            {
                continue;
            }
            if(i>0 && hamsters[i-1]=='B')
            {
                continue;
            }
            if(i<n-1 && hamsters[i+1]=='.')
            {
                hamsters[i+1]='B';
                cnt++;
            }
            else if(i>0 && hamsters[i-1]=='.')
            {
                hamsters[i-1]='B';
                cnt++;
            }
            else
            {
                return -1;
            }
        }
        return cnt;
    }
};