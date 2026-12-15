class Solution {
public:
    int trap(vector<int>& height) {
        int n=height.size();
        int l=0,r=n-1;
        int lmax=height[l];
        int rmax=height[r];
        int sum=0;
        while(l<r)
        {
            if(lmax<=rmax)
            {
                l++;
                lmax=max(lmax,height[l]);
                sum+=(lmax-height[l]);
            }
            else
            {
                r--;
                rmax=max(rmax,height[r]);
                sum+=(rmax-height[r]);
            }
        }
        return sum;
    }
};