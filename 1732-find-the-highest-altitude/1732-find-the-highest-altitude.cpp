class Solution {
public:
    int largestAltitude(vector<int>& gain) {
        int n=gain.size();
         vector<int> alter(n+1);
         alter[0]=0;
         for(int i=1;i<=gain.size();i++){
              alter[i]=alter[i-1]+gain[i-1];
        }
          int ans=INT_MIN;
          for(int i=0;i<=n;i++){
            ans=max(ans,alter[i]);
          }
          return ans;
    }
};