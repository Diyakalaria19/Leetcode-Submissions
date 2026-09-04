#include<bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<int> getConcatenation(vector<int>& nums) {
        int n=nums.size();
        for(int i=n; i<2*n;i++){
            //nums[i].push_back(nums[i-n]); //cannot pushback at nums[i] becuase nums[i] is an integer and we cannot push something to an integer
            nums.push_back(nums[i-n]); //push back is used when we want to grow our vector and assignment is used when we already have values defined
            //if i do nums[0]=5; we must have a vector where nums[0] should be holding some value then only it can be overwritten by 5
        } 
        return nums;
    }
};