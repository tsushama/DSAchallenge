class Solution {
public:
    vector<vector<int>> findDifference(vector<int>& nums1, vector<int>& nums2) {
            unordered_set<int> mp1;
            unordered_set<int> mp2;
            vector<vector<int>> res;
            vector<int> temp;
            for(auto it:nums1){
                mp1.insert(it);
            }
            for(auto it:nums2){
                mp2.insert(it);
            }
            for(auto it:mp1){
                if(mp2.find(it)==mp2.end()){
                    temp.push_back(it);
                }
            }
            res.push_back(temp);
            temp.clear();
            for(auto it:mp2){
                if(mp1.find(it)==mp1.end()){
                    temp.push_back(it);
                }
            }
            res.push_back(temp);
            return res;
    }
};