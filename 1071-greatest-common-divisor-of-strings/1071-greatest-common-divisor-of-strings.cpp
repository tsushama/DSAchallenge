class Solution {
public:
    string gcdOfStrings(string str1, string str2) {
         if((str1+str2)!=(str2+str1))return "";
        int l1=str1.length(),l2=str2.length();
        int l=gcd(l1,l2);
        return str1.substr(0,l);
    }
};