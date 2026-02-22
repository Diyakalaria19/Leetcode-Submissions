#include<iostream>
using namespace std;

class Solution {
public:
    int arrangeCoins(int n) {
        int i=1;
        long long sum=0; //because when we do sum with i, it exceeds the limit of int and therefore we use lonh lonh which has a limit of 2^63-1
        while(sum<=n){
            sum=sum+i;
            i++;
        }
        return i-2;
    }
};

int main(){
    Solution s1;
    int num;
    cout<<"Enter a positive number : ";
    cin>>num;
    int res = s1.arrangeCoins(num);
    cout<<"Number of complete rows : "<<res;
}