#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;

class Solution {
public:
    int missingNumber(vector<int>& nums) {
        int range=nums.size()-1;
        int value;
        sort(nums.begin(),nums.end());
        for(int i=0; i<=range; i++){
            if(i!=nums[i]){
                value=i;
                break;
            }
        }
        return value;
    }
};

int main(){
    Solution s1;
    vector<int> nums = {9,6,4,2,3,5,7,0,1};
    int result = s1.missingNumber(nums);
    cout<<"Missing number : "<<result;
}