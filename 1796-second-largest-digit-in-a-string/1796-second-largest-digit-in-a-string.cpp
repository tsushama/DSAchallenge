class Solution {
public:
    int secondHighest(string s) {
         int maxi=-1;
         int secmaxi=-1;
         for(auto c:s){
            if(c>='0' && c<='9'){
                int num=c-'0';
                 if(num>maxi){
                  secmaxi=maxi;
                  maxi=num;
                 }
                else if(num < maxi && num > secmaxi) {
                   secmaxi = num;
               }
            }
         }
         return secmaxi;
    }
};