class Solution {
public:
    bool check(vector<int>& candies, int rem){
        for(int i=0;i<candies.size();i++){
            if(rem<candies[i]){
                return false;
            }
        }
        return true;
    }
    vector<bool> kidsWithCandies(vector<int>& candies, int extraCandies) {
          int n=candies.size();
          vector<bool> res;
          for(int i=0;i<n;i++){
            int rem=candies[i]+extraCandies;
            res.push_back(check(candies,rem));
          }
          return res;
    }
};