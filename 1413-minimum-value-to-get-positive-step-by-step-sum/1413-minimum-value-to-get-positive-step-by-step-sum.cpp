class Solution {
public:
    int minStartValue(vector<int>& nums) {
        int s=0,m=0;
        for(int i=0;i<nums.size();i++)
        {
            s+=nums[i];
            m=min(m,s);
        }
        return 1-m;
    }
};