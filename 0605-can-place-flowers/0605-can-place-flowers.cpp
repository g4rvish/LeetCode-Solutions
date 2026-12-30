class Solution {
public:
    bool canPlaceFlowers(vector<int>& flowerbed, int n) {
       int p=0;
       for(int i=0;i<flowerbed.size();i++){
        if(n==0)break;
        if(flowerbed[i]==1)p=i+2;
        if(p-1>=0 && p<flowerbed.size() && p+1 <flowerbed.size() && flowerbed[p+1]!=1 && flowerbed[p]!=1 && flowerbed[p-1]!=1){
            flowerbed[p]=1;
            p=p+2;
            n--;
        }
        else if(p==flowerbed.size()-1 && p-1>=0 && flowerbed[p-1]!=1 && flowerbed[p]!=1 ){
            flowerbed[p]=1;
            n--;
        }
        else if(p==0 && p+1<flowerbed.size() && flowerbed[p]!=1 && flowerbed[p+1]!=1){
            flowerbed[p]=1;
            n--;
            p=p+2;
        }
        else if(p==0 && p==flowerbed.size()-1){
            flowerbed[p]=1;
            n--;
        }
        else p=p+3;
       } 
    return n==0;
    }
};