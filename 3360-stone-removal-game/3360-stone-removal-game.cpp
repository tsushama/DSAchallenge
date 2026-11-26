class Solution {
public:
    bool canAliceWin(int n) {
          int temp=n,st=10,cnt=0;
          while(st<=temp){
            temp=temp-st;
            st--;
            cnt++;
          }
          if(cnt%2!=0) return true;
          return false;
    }
};