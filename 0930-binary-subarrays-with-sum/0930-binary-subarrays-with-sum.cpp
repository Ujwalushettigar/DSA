class Solution {
public:
    int aM(vector<int>& a,int g)
    {
        if(g<0)
        {
            return 0;
        }
        int sum=0,cnt=0,l=0;
        for(int i=0;i<a.size();i++)
        {
            sum+=a[i];
            while(sum>g)
            {
                sum-=a[l];
                l++;
            }
            cnt+=i-l+1;
        }
        return cnt;
    }
    int numSubarraysWithSum(vector<int>& nums, int goal) {
        return aM(nums,goal)-aM(nums,goal-1);
    }
};