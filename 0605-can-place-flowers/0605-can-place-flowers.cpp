class Solution {
public:
    bool canPlaceFlowers(vector<int>& flowerbed, int n) {
         int cnt=0;
         vector<int> temp=flowerbed;
         int x=flowerbed.size();
         for(int i=0;i<x;i++){
           if(temp[i]==0 && (i==0 || temp[i-1]==0) && (i==x-1 || temp[i+1]==0)){
                  cnt++;
                  temp[i]=1;
           }
         }
           if(n<=cnt) return true;
           return false;
    }
};