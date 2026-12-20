class Solution {
public:
    long long subArrayRanges(vector<int>& nums) {
         long long ans=0;
         int n=nums.size();
         for(int i=0;i<nums.size()-1;i++){
            int largest=nums[i],smallest=nums[i];
            for(int j=i+1;j<n;j++){
                 largest=max(largest,nums[j]);
                 smallest=min(smallest,nums[j]);
                 ans+=(largest-smallest);
            }
         }
         return ans;
    }
};