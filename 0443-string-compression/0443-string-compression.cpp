class Solution {
public:
    int compress(vector<char>& chars) {
         int n=chars.size();
         int ind=0;
         for(int i=0;i<n;){
            char ch=chars[i];
            int cnt=0;
            while(i<n && ch==chars[i]){
                cnt++;
                i++;
            }
          chars[ind++]=ch;
          if(cnt>1){
            string s=to_string(cnt);
            for(auto c:s){
                chars[ind++]=c;
            }
          }
         }
         return ind;
    }
};