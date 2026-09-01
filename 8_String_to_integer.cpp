#include<bits/stdc++.h>
using namespace std;

class Solution {
public:
    int myAtoi(string s) {
        int i=0,flag=0;
        bool dig=0,ind=0; //indicating digits have started or not in a string
        long res=0;
        while(i<s.length()){
            // if((s[i]==' ' || s[i]=='-' || s[i]=='+') && dig==0){
            //     if(s[i]=='-')
            //     flag=1; //to check if the number is negative
            //     i++;
            // }
            if(!isdigit(s[i])){
                if((s[i]==' ' || s[i]=='-' || s[i]=='+') && dig==0 && ind==0){
                    if(s[i]=='-'){
                        flag=1; 
                        ind=1;
                    }
                    else if(s[i]=='+') ind=1;
                    i++;
                }
                else break;
            }
            else if(isdigit(s[i])){
                //res=res*10 + stoi(s[i]);// stoi needs string input not char
                //int(s[i]) will give us ascii of integers
                res=res*10+(s[i]-'0'); //this will subtract s[i] i.e. 0's ascii from 1's ascii value i.e. s[1] = 49 (ascii) and 0->48 therefore we get 1
                // if(flag==1) res=-res;
                if(flag==0 && res>INT_MAX){
                    res=2147483647;
                    break;
                }  
                else if(flag==1 && -res<INT_MIN){ //-res and not just +res bcoz to check negative otherwie res<int_max would never be true 
                    return res =-2147483648;
                }  
                i++;
                dig=1;
            }
            // else if(!isdigit(s[i])){
            //     break;
            // }
        }
        // if(res>INT_MAX) res=2147483647;
        // else if(res<INT_MIN) res=2147483648;
        if(flag==1) return -res; //for any non negative numbers less than int_max
        return res;
    }
};