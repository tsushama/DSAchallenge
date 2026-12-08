class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
         int n=nums.size();
         vector<long long> prefixsum(n);
         prefixsum[0]=nums[0];
         long long totalsum=nums[0];
         for(int i=1;i<n;i++){
            prefixsum[i]=prefixsum[i-1]+nums[i];
            totalsum+=nums[i];
         }
         long long ans=LLONG_MAX;
         int res=0;
         for(int i=0;i<n;i++){
            long long left=prefixsum[i]/(i+1);
            long long right=0;
            if(i!=n-1){
                right=(totalsum-prefixsum[i])/(n-i-1);
            }
            long long avg=abs(left-right);
            if(avg<ans){
                res=i;
                ans=avg;
            }
         }
        return res;
    }
};