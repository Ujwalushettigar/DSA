class Solution {
public:
    vector<int> nextGreaterElement(vector<int>& nums1, vector<int>& nums2) {
        unordered_map<int,int> mp;
        stack<int> st;
        vector<int> res;
        for(int i:nums2)
        {
            while(!st.empty() && st.top()<i)
            {
                mp[st.top()]=i;
                st.pop();
            }
            st.push(i);
        }
        for(int i=0;i<nums1.size();i++)
        {
            if(mp.find(nums1[i])!=mp.end())
            {
                res.push_back(mp[nums1[i]]);
            }
            else
            {
                res.push_back(-1);
            }
        }
        return res;
    }
};