class Solution {
public:
    int findMirrorException(vector<int>& nums) {
        int n=nums.size();
        vector<int> res=nums;
        for(int i=0;i<n;i++)
        {
            int rev = 0;
            while (res[i] != 0) {
                int digit = res[i] % 10;
                rev = rev * 10 + digit;
                res[i] /= 10;
            }
            if(find(nums.begin(),nums.end(),rev)==nums.end())
            {
                return nums[i];
            }
        }
        return -1;
    }
};