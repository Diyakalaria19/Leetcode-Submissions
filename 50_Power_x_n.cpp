#include<iostream>
#include<cmath>
using namespace std;

class Solution {
public:
    double myPow(double x, int n) {
        double result = pow(x,n);
        return result;
    }
};

int main(){
    Solution s1;
    int power;
    double num;
    cout<<"Enter a number and exponent :";
    cin>>num>>power;
    double res = s1.myPow(num,power);
    cout<<"Result : "<<res;
}