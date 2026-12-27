class Solution {
public:
    vector<vector<int>> intervalIntersection(vector<vector<int>>& a, vector<vector<int>>& b) {
        int i=0;
        int j=0;
        int n=a.size();
        int m=b.size();
        vector<vector<int>> res;
        while(i<n && j<m)
        {
            int s1=a[i][0];
            int e1=a[i][1];
            int s2=b[j][0];
            int e2=b[j][1];

            if(s1<=s2)
            {
                if(e1>=s2)
                {
                int s=max(s1,s2);
                int e=min(e1,e2);
                res.push_back({s,e});
                }
            }
            else
            {
                if(e2>=s1)
                {
                int s=max(s1,s2);
                int e=min(e1,e2);
                res.push_back({s,e});
                }
            }

            if(e1<=e2)
            {
                i++;
            }
            else
            {
                j++;
            }
        }
        return res;
    }
};