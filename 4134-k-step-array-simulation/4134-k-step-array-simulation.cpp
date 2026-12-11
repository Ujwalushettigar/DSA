class Solution {
public:
    vector<int> simulateArray(vector<int>& nums, int k) {
        for(int i=0;i<k;i++)
        {
            vector<int> updated;
            updated=nums;
            for(int j=0;j<nums.size();j++)
            {
                if(j>0 && nums[j]>nums[j-1])
                {
                    updated[j]++;
                }
                if(j<nums.size()-1 && nums[j]<=nums[j+1])
                {
                    updated[j]--;
                }
            }
            nums=updated;
        }
        return nums;
    }
};