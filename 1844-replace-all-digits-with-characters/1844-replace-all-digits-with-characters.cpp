class Solution {
public:
    string replaceDigits(string s) {
        int n=s.length();
        string res="";
         for(int i=0;i<n;i++){
               if(s[i]>='0' && s[i]<='9'){
                 res+=char(s[i-1]+(s[i]-'0'));
               }
               else{
                res+=s[i];
               }
         }
         return res;
    }
};