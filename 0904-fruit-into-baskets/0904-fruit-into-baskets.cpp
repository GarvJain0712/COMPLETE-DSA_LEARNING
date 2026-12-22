class Solution {
public:
    int totalFruit(vector<int>& fruits) {
        unordered_map<int,int> f;
        int n=fruits.size();
        int k=2;
        int low=0;
        int res=INT_MIN;
       
        for(int high=0;high<n;high++)
        {
            f[fruits[high]]++;
            while(f.size()>k)
            {
                f[fruits[low]]--;
                if(f[fruits[low]]==0)
                {
                    f.erase(fruits[low]);
                }
                low++;
            }

            if(f.size()==k || f.size()<k)
            {
                int len=high-low+1;
                res=max(res,len);
            }
        }

        return res;
    }
};