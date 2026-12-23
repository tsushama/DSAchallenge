class Solution {
public:
    int maxVowels(string s, int k) {
        int n=s.length();
        int left=0;
        int ans=0;
        int vowel=0;
        for(int right=0;right<n;right++){
            if(s[right]=='a'||s[right]=='e'||s[right]=='i'||
            s[right]=='o'||s[right]=='u'){
                vowel++;
            }
            while((right-left+1)>k){
                if(s[left]=='a'||s[left]=='e'||s[left]=='i'||
                s[left]=='o'||s[left]=='u'){
                    vowel--;
                }
                left++;
            }
            ans=max(ans,vowel);
        }
        return ans;
    }
};