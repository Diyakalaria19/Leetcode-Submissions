#include<iostream>
#include<cmath>
using namespace std;

class Solution {
public:
    int titleToNumber(string columnTitle) {
        int sum=0,i=0;
        while(i<=columnTitle.size()-1){
            sum = sum + pow(26,columnTitle.size()-1-i)*(int(columnTitle[i])-64);
            i++;
        }
        return sum;
    }
};

int main(){
    Solution s1;
    string col;
    cout<<"Enter column title: ";
    cin>>col;
    cout<<"Column number : "<<s1.titleToNumber(col);
}