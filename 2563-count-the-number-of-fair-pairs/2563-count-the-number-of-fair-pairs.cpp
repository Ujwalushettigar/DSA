class Solution {
public:
    long long ct(vector<int>& a,int t)
    {
        long long cnt=0;
        int l=0;
        int r=(int)a.size()-1;
        while(l<r)
        {
            if(a[l]+a[r]<=t)
            {
                cnt+=r-l;
                l++;
            }
            else
            {
                r--;
            }
        }
        return cnt;
    }
    long long countFairPairs(vector<int>& nums, int lower, int upper) {
        sort(nums.begin(),nums.end());
        return ct(nums,upper)-ct(nums,lower-1);
    }
};