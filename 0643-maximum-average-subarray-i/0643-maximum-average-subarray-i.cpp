class Solution {
public:
    double findMaxAverage(vector<int>& nums, int k) {
        int n=nums.size();
        double ans=0;
        double res=numeric_limits<double>::lowest();
         int i=0,j=0;
         while( j<n){
            ans+=nums[j];
             if((j-i+1)>k){
                ans-=nums[i];
                i++;
             }
             if((j-i+1)==k){
             res=max(res,ans/k);
             }
           j++;
         }
         return res;
    }
};