class Solution {
public:
    bool uniqueOccurrences(vector<int>& arr) {
         unordered_map<int,int> mp;
          unordered_map<int,int> freq;

         for(auto it:arr){
            mp[it]++;
         }
         for(auto it:mp){
            freq[it.second]++;
         }
         for(auto it:freq){
            if(it.second>1) return false;
         }
         return true;
    }

};