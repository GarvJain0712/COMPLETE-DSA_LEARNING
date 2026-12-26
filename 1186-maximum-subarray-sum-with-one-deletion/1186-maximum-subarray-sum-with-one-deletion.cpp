class Solution {
public:
    int maximumSum(vector<int>& arr) {
         int prevnodelete=arr[0];
         int prevonedelete=INT_MIN/2;
         int ans=arr[0];

         for(int i=1;i<arr.size();i++)
         {
            int nodelete= max(prevnodelete+arr[i],arr[i]);
            int onedelete=max(prevonedelete +arr[i], prevnodelete);

            prevonedelete=onedelete;
            prevnodelete=nodelete;

            ans=max(ans,max(nodelete,onedelete));
         }
         return ans;
    }

};