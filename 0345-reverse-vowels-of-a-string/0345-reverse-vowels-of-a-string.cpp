class Solution {
public:
    string reverseVowels(string s) {
         string vowel="";
         string res="";
         for(char c:s){
            if(c=='a'|| c=='e'|| c=='i'|| c=='o' || c=='u'
             ||c=='A'|| c=='E'|| c=='I'|| c=='O' || c=='U'){
                vowel+=c;
             }
         }
         reverse(vowel.begin(),vowel.end());
         int i=0;
         for(char c:s){
              if(c=='a'|| c=='e'|| c=='i'|| c=='o' || c=='u'
             ||c=='A'|| c=='E'|| c=='I'|| c=='O' || c=='U'){
                res+=vowel[i];
                i++;
             }
             else{
                res+=c;
             }
         }
         return res;
    }
};