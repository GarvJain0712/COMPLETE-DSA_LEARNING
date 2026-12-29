class Solution {
public:
    string removeDuplicates(string s, int k) {
        
        int n=s.size();
        stack<pair<char,int>> st;
        for(int i=0;i<n;i++)
        {
            if(st.empty())
            {
                st.push({s[i],1});
                continue;
            }
            if(st.top().first !=s[i])
            {
                st.push({s[i],1});
                continue;
            }
            if(st.top().second<k-1)
            {
                pair<char,int> p=st.top();
                st.pop();
                st.push({p.first,p.second+1});
                continue;
            }
            // yha tk poch gye toh mtlb k-1 freq ho gyiii

            st.pop();
        }
        vector<char> ans ;

        while(!st.empty())
        {
            pair<char,int> p=st.top();
            st.pop();
            int t=p.second;

            for(int i=t;i>0;i--)
            {
                ans.push_back(p.first);
            }
        }
        reverse(ans.begin(),ans.end());
        string res(ans.begin(),ans.end());
        
        return res;
    }
};