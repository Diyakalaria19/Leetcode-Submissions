//input string can only contain ('I', 'V', 'X', 'L', 'C', 'D', 'M').
#include<iostream>
#include<cstring>
using namespace std;


class Solution {
public:
    int romanToInt(string s) {
        int sum=0;
        for(int i=0;i<s.length();i++){
            int j=i+1;
            if((s[i]=='X' && (s[j]=='L' || s[j]=='C')) || (s[i]=='C' && (s[j]=='D' || s[j]=='M')) || (s[i]=='I' && (s[j]=='V' || s[j]=='X'))){
                if(s[j]=='L'){
                    sum = sum+40;
                    i++;
                }
                else if(s[j]=='C'){
                    sum=sum+90;
                    i++;
                }
                else if(s[j]=='D'){
                    sum=sum+400;
                    i++;
                }
                else if(s[j]=='M'){
                    sum=sum+900;
                    i++;
                }
                else if(s[j]=='V'){
                    sum=sum+4;
                    i++;
                }
                else if(s[j]=='X'){
                    sum=sum+9;
                    i++;
                }
            }
            else{
                if(s[i]=='I'){
                    sum=sum+1;
                }
                else if(s[i]=='V'){
                    sum=sum+5;
                }
                else if(s[i]=='X'){
                    sum=sum+10;
                }
                else if(s[i]=='L'){
                    sum=sum+50;
                }
                else if(s[i]=='C'){
                    sum=sum+100;
                }
                else if(s[i]=='D'){
                    sum=sum+500;
                }
                else{
                    sum=sum+1000;
                }
            }
        }
        return sum;
    }
};

int main(){
    Solution s1;
    string user;
    cout<<"Input a string: ";
    cin>>user;
    int res = s1.romanToInt(user);
    cout<<res;
}