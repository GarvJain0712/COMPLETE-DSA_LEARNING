class Solution {
public:
    int c1(vector<int>& nums, int target)
    {
        int n=nums.size();
        int low=0;
        int high=n-1;
        int res=-1;
        while(low<=high)
        {
           int guess=(low+high)/2;
           if(nums[guess]<target)
           {
            low=guess+1;
           }
           else if(nums[guess]>target)
           {
            high=guess-1;
           }
           else
           {
                res=guess;
                high=guess-1;
           } 
        }
        return res;
    }
    int c2(vector<int>& nums, int target)
    {
        int n=nums.size();
        int low=0;
        int high=n-1;
        int res=-1;
        while(low<=high)
        {
           int guess=(low+high)/2;
           if(nums[guess]<target)
           {
            low=guess+1;
           }
           else if(nums[guess]>target)
           {
            high=guess-1;
           }
           else
           {
                res=guess;
                low=guess+1;
           } 
        }
        return res;
    }
    vector<int> searchRange(vector<int>& nums, int target) {
        int first=c1(nums,target);
        int second=c2(nums,target);
        vector<int >ans;
        ans.push_back(first);
        ans.push_back(second);
        return ans;
    }
};