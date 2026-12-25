class Solution {
public:
    int maxSubArray(vector<int>& nums) {
      int maxending=nums[0];
      int ans=nums[0];
    int n=nums.size();
      for (int i=1;i<n;i++)
      {
        int v1=nums[i];
        int v2=maxending+nums[i];

        maxending=max(v1,v2);
        ans=max(ans,maxending);
      }
      return ans;
    }
};