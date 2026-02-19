#include<iostream>
#include<vector>
using namespace std;

class Solution {
public:
    vector<int> plusOne(vector<int>& digits) {
        int i = digits.size()-1;
        while (i>=0 && digits[i]==9){
            digits[i] = 0;
            i--;
        }
        if(i>=0){
            digits[i] += 1;
        } 
        else{
            digits.insert(digits.begin(),1);
        }
        return digits;
    }
};

int main(){
    Solution s1;
    vector<int> digits = {9,9,9};
    vector<int> result = s1.plusOne(digits);

    cout<<"Result : ";
    for(int num:result){
        cout<<num;
        cout<<" ";
    }
    cout<<endl;

    return 0;

}
