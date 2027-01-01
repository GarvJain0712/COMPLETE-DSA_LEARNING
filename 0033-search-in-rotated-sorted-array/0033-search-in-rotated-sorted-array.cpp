class Solution {
public:
    int minimum(vector<int>& nums)
    {
       int n=nums.size();
       int low=0;
       int high=n-1;
       int res=-1;
       while(low<=high)
       {
            int guess=(low+high)/2;

            if(nums[guess]>nums[n-1])
            {
                low=guess+1;
            }
            else
            {
                res=guess;
                high=guess-1;
            }
       }
       return res;
    }
    int bs(vector<int>& nums, int low , int high,int target)
    {
        while(low<=high)
        {
            int guess=(low+high)/2;
            if(nums[guess]==target)
            {
                return guess;
            }
            else if(nums[guess]<target)
            {
                low=guess+1;
            }
            else
            {
                high=guess-1;
            }
        }
        return -1;
    }
    int search(vector<int>& nums, int target) {
        int n=nums.size();
        int minidx=minimum(nums);

        int c1=bs(nums,0,minidx-1,target);
        int c2=bs(nums,minidx,n-1,target);

        if(c1==-1 && c2==-1)
        {
            return -1;
        }
        if(c1!=-1)
        {
            return c1;
        }
        if(c2!=-1)
        {
            return c2;
        } 
        return -1;
    }
};