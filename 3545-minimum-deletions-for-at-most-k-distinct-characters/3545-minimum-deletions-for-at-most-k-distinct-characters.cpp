class Solution {
public:
    int minDeletion(string s, int k) {
        unordered_map<char,int> mp;
        for(auto c:s){
            mp[c]++;
        }
        int n=mp.size();
        if(n<=k) return 0;
        vector<int> temp;
        for(auto it:mp){
            temp.push_back(it.second);
        }
        sort(temp.begin(),temp.end());
        int ans=0;
        for(int i=0;i<n-k;i++){
            ans+=temp[i];
        }
        return ans;
    }
};