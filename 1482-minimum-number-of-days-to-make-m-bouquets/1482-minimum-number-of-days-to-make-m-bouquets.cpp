class Solution {
public:
bool helper(int day,vector<int>& bloomDay,int m , int k)
{
    int count =0;
    int bouquet=0;
    for(int i=0;i<bloomDay.size();i++)
    {
        if(bloomDay[i]<=day)
        {
            count++;
            if(count==k)
            {
                bouquet++;
                count=0;
            }
        }
        else
        {
            count=0;
        }
        
    }
    if(bouquet==m)
    {
        return true;
    }
    else
    {
        return false;
    }
}
    int minDays(vector<int>& bloomDay, int m, int k) {
        int n=bloomDay.size();
        int low=0;
        int high=*max_element(bloomDay.begin(), bloomDay.end());
        int res=-1;
        while(low<=high)
        {
            int guess=(low+high)/2;
            if(helper(guess,bloomDay,m,k))
            {
                res=guess;
                high=guess-1;
            }
            else
            {
                low=guess+1;
            }
        }
        return res;
    }
};