class Solution {
public:
    bool matchReplacement(string s, string sub, vector<vector<char>>& mappings) {
         unordered_map<char,unordered_set<char>> mp;
         for(auto &it:mappings){
            int from=it[0];
            int to=it[1];
            mp[from].insert(to);
         }
         int m=s.length(),n=sub.length();
         for(int i=0;i<=m-n;i++){
             bool found=true;
            for(int j=0;j<n;j++){
              char s1=s[i+j];
              char s2=sub[j];
              if(s1!=s2 && !mp[s2].count(s1)){
                found=false;
                break;
              }
            }
            if(found){
               return true;
            }
         }
         return false;
    }
};