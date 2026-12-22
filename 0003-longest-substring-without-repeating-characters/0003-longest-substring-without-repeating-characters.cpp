class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        int low=0;
        int n=s.size();
        unordered_map<int,int> f;
        int res=INT_MIN;
        if(s.size()==0)
        {
            return 0;
        }
        for(int high=0;high<n;high++)
        {
            f[s[high]]++;
            int k=high-low+1;
            while(k>f.size())
            {
                f[s[low]]--;
                if(f[s[low]]==0)
                {
                    f.erase(s[low]);
                }
                low++;
                k=high-low+1;
            }
            int len=high-low+1;
            res=max(res,len);
        }
        return res;
    }
};