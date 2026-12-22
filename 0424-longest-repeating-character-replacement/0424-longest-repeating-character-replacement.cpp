
class Solution {
public:
    int distinct(int freq[])
    {
        int count = 0;

        for(int i = 0; i < 256; i++)
        {
            if(freq[i] > 0)
                count++;
        }

        return count;
    }

    int characterReplacement(string s, int k) {
        int low = 0;
        int freq[256] = {0};
        int res = 0;
        int maxFreq = 0;

        for(int high = 0; high < s.size(); high++)
        {
            freq[s[high]]++;

            maxFreq = max(maxFreq, freq[s[high]]);

            int len = high - low + 1;
            int d = distinct(freq);

            int diff = len - maxFreq;

            while(diff > k)
            {
                freq[s[low]]--;
                low++;

                len = high - low + 1;
                d = distinct(freq);
                diff = len - maxFreq;
            }

            res = max(res, high - low + 1);
        }

        return res;
    }
};
