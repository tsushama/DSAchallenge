class Solution {
public:
    int bulbSwitch(int n) {
          int cnt=0;
          for(int i=1;i<=n;i++){
             int root=sqrt(i);
             if(root*root==i) cnt++;
          }
          return cnt++;
    }
};