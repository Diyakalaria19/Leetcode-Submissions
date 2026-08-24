#include<iostream>
#include<math.h>
using namespace std;

class Solution {
public:
    int bulbSwitch(int n) {
        return pow(n,0.5);
    }
};

int main(){
    int n;
    Solution s1;
    cout<<"Enter n: ";
    cin>>n;
    cout<<s1.bulbSwitch(n);
}