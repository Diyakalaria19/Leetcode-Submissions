#include<bits/stdc++.h>
using namespace std;

class Solution {
public:
    bool canPlaceFlowers(vector<int>& flowerbed, int n) {
        int size=flowerbed.size();
        int i=0;
        while(n>0 && i<size){
            if(flowerbed[i]==1) i=i+2;
            else if(flowerbed[i]==0){
                if((i-1<0 || flowerbed[i-1]==0) && (i+1==size || flowerbed[i+1]==0)){
                    flowerbed[i]==1;
                    n--;
                    i=i+2;
                }
                else i=i+1;
            }
        }
        return n==0;
    }
};