class Solution {
public:
    bool valid(vector<int>& have, vector<int>& need) {
        for(int i = 0; i < 256; i++)
            if(have[i] < need[i]) return false;
        return true;
    }
    string minWindow(string s, string t) {

        vector<int > have(256,0);
        vector<int > need(256,0);
        int low=0;
        int n=s.size();
        int res=INT_MAX;
        int start=-1;
        for(int i=0;i<t.size();i++)
        {
            need[t[i]]++;
        }

        for(int high=0;high<n;high++)
        {
            have[s[high]]++;

            while(valid(have,need))
            {
                int len=high-low+1;
                if(len < res)
                {
                    res = len;
                    start = low;  // update start when we get small length 
                }
                have[s[low]]--;
                low++;
            }

        }

       return start == -1 ? "" : s.substr(start, res);
    }
};