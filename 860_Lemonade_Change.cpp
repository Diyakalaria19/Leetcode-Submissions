#include<bits/stdc++.h>
using namespace std;

class Solution {
public:
    bool lemonadeChange(vector<int>& bills) {
        int c5=0, c10=0, c20=0,i=0,flag=0;
        if(bills[0]>5) return false;
        while(i<bills.size()){
            if(bills[i]==5){
                c5++;
                flag=1;
            }
            else if(bills[i]==10 && c5>0){
                c10++;
                c5--;
                flag=1;
            }
            else if(bills[i]==20){
                if(c10>0 && c5>0){
                    c10--;
                    c5--;
                    c20++;
                    flag=1;
                }
                else if(c5>=3){
                    c5=c5-3;
                    c20++;
                    flag=1;
                }
                else{
                    flag=0;
                    break;
                }
            }
            else{
                flag=0;   
                break;
            }
            i++;
        }
        return flag;
    }
};