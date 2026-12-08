class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int n=nums.size();
        if(n==1)
        {
            return 0;
        }
        vector<long long> a(n);
        a[0]=nums[0];
        for(int i=1;i<n;i++)
        {
            a[i]=a[i-1]+nums[i];
        }
        int m=INT_MAX;
        int idx=0;
        long long total=a[n-1];
        for(int i=0;i<n;i++)
        {
            long long l=a[i]/(i+1);
            long long r=0;
            if(i!=n-1)
            {
                r=(total-a[i])/(n-i-1);
            }
            long long avg=abs(l-r);
            if(avg<m)
            {
                m=avg;
                idx=i;
            }
        }
        return idx;
    }
};