class Solution {
public:
    int numTilings(int n) {
        if(n<=2)
        {
            return n;
        }
        const int mod=1e9+7;
        long long a=1,b=1,c=2;
        for(int i=3;i<=n;i++)
        {
            long long x=(2*c+a) % mod;
            a=b;
            b=c;
            c=x;
        }
        return c;
    }
};