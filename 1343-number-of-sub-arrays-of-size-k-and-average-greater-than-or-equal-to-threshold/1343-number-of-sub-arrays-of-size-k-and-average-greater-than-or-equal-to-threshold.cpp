class Solution {
public:
    int numOfSubarrays(vector<int>& arr, int k, int threshold) {
        int sum=0;
        for(int i=0;i<k;i++)
        {
            sum+=arr[i];
        }
        int cnt=0;
        for(int i=k;i<arr.size();i++)
        {
            if((sum/k)>=threshold)
            {
                cnt++;
            }
            sum=sum-arr[i-k]+arr[i];
        }
        if((sum/k)>=threshold)
        {   
            cnt++;
        }
        return cnt;
    }
};