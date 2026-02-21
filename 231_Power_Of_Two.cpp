#include<iostream>
#include<math.h>
using namespace std;

class Solution {
public:
    bool isPowerOfTwo(int n) {
        double result =log2(n);
        return fmod(result,1.0)==0.0;
    }
};

int main(){
    Solution s1;
    int user;
    cout<<"Enter a number: ";
    cin>>user;
    bool res = s1.isPowerOfTwo(user);
    cout<<"Reuslt: "<<res;
}