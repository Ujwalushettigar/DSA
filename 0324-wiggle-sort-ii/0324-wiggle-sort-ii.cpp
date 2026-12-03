class Solution {
public:
    void wiggleSort(vector<int>& nums) {
        int n=nums.size();
        vector<int> res(nums);
        sort(res.begin(),res.end());
        int l=(n+1)/2-1;
        int r=n-1;
        for(int i=0;i<n;i++)
        {
            if(i%2==0)
            {
                nums[i]=res[l--];
            }
            else
            {
                nums[i]=res[r--];
            }
        }
    }
};