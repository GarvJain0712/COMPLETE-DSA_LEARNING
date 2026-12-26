class Solution {
public:
    int maxAbsoluteSum(vector<int>& nums) {
       int maxending=nums[0];
       int minending=nums[0];
       int ans=abs(nums[0]);

       for (int i=1;i<nums.size();i++)
       {
            int v1=maxending+nums[i];
            int v2=nums[i];

            int v3=minending+nums[i];
            int v4=nums[i];

            maxending=max(v1,v2);
            minending=min(v3,v4);
            ans=max(ans,max(abs(minending),abs(maxending)));
       }
       return ans;
    }
};