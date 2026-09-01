// class Solution {
// public:
//     int divide(int dividend, int divisor) {
//         int x=abs(dividend)/2;
//         int result;
//         if((abs(divisor)>x && abs(divisor)<abs(dividend)) || abs(divisor)==abs(dividend)){
//             if(divisor<0 || dividend<0){
//                 result=-1;
//             }
//             else{
//                 result = 1;
//             }
            
//         }
//         else if(abs(divisor)>abs(dividend)){
//             result=0;
//         }
//         else{
//             int i=0;
//             long long sum=0;
//             while(sum<abs(dividend)){
//                 sum=sum+ abs(divisor);
//                 i++;
//             }
//             if(divisor<0 || dividend<0){
//                 result=-(i-1);
//             }
//             else{
//                 result=i-1;
//             }
            
//         }
//         return result;
//     }
// };


#include<iostream>
#include<cmath>
using namespace std;
int main(){
    int divisor,dividend;
    cin>>divisor>>dividend;
    int x=abs(dividend)/2;
        int result;
        if((abs(divisor)>x && abs(divisor)<abs(dividend)) || abs(divisor)==abs(dividend)){
            if(divisor<0 || dividend<0){
                result=-1;
            }
            else{
                result = 1;
            }
            
        }
        else if(abs(divisor)>abs(dividend)){
            result=0;
        }
        else{
            int i=0;
            long long sum=0;
            while(sum<abs(dividend)){
                sum=sum+ abs(divisor);
                i++;
            }
            if(divisor<0 || dividend<0){
                result=-(i-1);
            }
            else{
                result=i-1;
            }
            
        }
        cout<<result;
}