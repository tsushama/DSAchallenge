class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
         int n=bulbs.size();
         map<int,int> mp;
         vector<int> ans;
         for(int i=0;i<n;i++){
            mp[bulbs[i]]++;
         }
         for(auto it:mp){
             int res=it.second;
             if(res%2!=0){
                ans.push_back(it.first);
             }
         }
         return ans;
    }
};