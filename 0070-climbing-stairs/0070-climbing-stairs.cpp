class Solution {
public:
   int climbb(int ind,vector<int> &dp){
     if(ind==0) return 1;
     if(ind==1) return 1;
     if(dp[ind]!=-1) return dp[ind];
     return dp[ind]=climbb(ind-1,dp)+climbb(ind-2,dp);
   }
    int climbStairs(int n) {
         vector<int> dp(n+1,-1);
         return climbb(n,dp);
    }
    
};