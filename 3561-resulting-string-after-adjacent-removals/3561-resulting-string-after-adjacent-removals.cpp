class Solution {
public:
    string resultingString(string s) {
        int n=s.length();
         string res;
           for(char &ch:s){
            if(!res.empty()){
            if(abs(res.back()-ch)==1 || abs(res.back()-ch)==25){
                 res.pop_back();
                 continue;
            }
            }
                res.push_back(ch);
         }
         return res;
    }
};