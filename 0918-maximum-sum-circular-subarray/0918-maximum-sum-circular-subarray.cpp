class Solution {
public:
    int maxSubarraySumCircular(vector<int>& nums) {
        int maxending=nums[0];
        int ans=nums[0];
        int sum=nums[0];
        int minending=nums[0];
        int minans=nums[0];
        for(int i=1;i<nums.size();i++)
        {
            sum=sum+nums[i];
        }
        for(int i=1;i<nums.size();i++)
        {
            int v1=maxending+nums[i];
            int v2=nums[i];
            maxending=max(v1,v2);
            ans =max(ans,maxending);

            int v3=minending+nums[i];
            int v4=nums[i];
            minending=min(v3,v4);
            minans = min(minans, minending);
        }
        if(ans<0)
        {
            return ans;
        }
        ans=max(ans ,sum-minans);
        return ans;
    }
};