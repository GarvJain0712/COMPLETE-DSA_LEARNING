class Solution {
public:
bool fun(unordered_map<char,int> &need,
        unordered_map<char,int> &have)
        {
            for(auto it : need)
            {
            char ch = it.first;

            if(have[ch] < need[ch])
            {
                return false;
            }
            }

            return true;
        }
    bool canConstruct(string ransomNote, string magazine) {
        unordered_map<char,int>need;
        unordered_map<char,int>have ;
        int n=ransomNote.size();
        int m =magazine.size();

        for(int i=0;i<n;i++)
        {
            need[ransomNote[i]]++;            
        }
        for(int i=0;i<m;i++)
        {
            have[magazine[i]]++;
        }

        return fun(need,have);
    }
};