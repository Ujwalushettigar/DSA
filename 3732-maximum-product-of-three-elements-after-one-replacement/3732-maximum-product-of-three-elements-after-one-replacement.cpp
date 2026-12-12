class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        long long a=0,b=0;
        for(int x:nums)
        {
            long long c=abs(x);
            if(c>a)
            {
                b=a;
                a=c;
            }
            else if(c>b)
            {
                b=c;
            }
        }
        return a*b*100000LL;
    }
};