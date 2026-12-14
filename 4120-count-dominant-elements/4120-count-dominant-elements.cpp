class Solution {
public:
    int countDominantElements(vector<int>& nums) {
        int cnt=0;
        int n=nums.size();
        if(n==1)
        {
            return 1;
        }
        for(int i=0;i<n;i++)
        {
            if(i>0 && i<n-1 && (long long)nums[i-1]+nums[i+1]<=2LL*nums[i])
            {
                cnt++;
            }
            else if(i==n-1 && nums[i-1]<=nums[i])
            {
                cnt++;
            }
            else if(i==0 && nums[i+1]<=nums[i])
            {
                cnt++;
            }
        }
        return cnt;
    }
};