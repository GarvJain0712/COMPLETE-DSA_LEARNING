    class Solution {
    public:
        int maxNumberOfBalloons(string text) {
            unordered_map<char,int> mp1;
            unordered_map<char,int> mp2;
            int n=text.size();
            string s="balloon";
            int ans=INT_MAX;
            for(int i=0;i<s.size();i++)
            {
                mp1[s[i]]++;
            }
            for(int i=0;i<n;i++)
            {
                mp2[text[i]]++;
            }

            for(int i=0;i<s.size();i++)
            {
                char ch=s[i];
                int cnt=mp2[ch]/mp1[ch];
                ans=min(ans,cnt);
            }
            return ans;
        }
    };