class Solution {
public:
    vector<int> twoSum(vector<int>& numbers, int target) {
        int i=0;
        int j=numbers.size()-1;
        vector<int > ans;
       for( int k=0;k<numbers.size();k++)
       {
            int sum =numbers[i]+numbers[j];
            if(sum<target)
            {
                i++;
            }
            else if(sum>target)
            {
                j--;
            }
            else
            {
                ans.push_back(i+1);
                ans.push_back(j+1);
               break;
            }
    
       }
        return ans;
    } 
};