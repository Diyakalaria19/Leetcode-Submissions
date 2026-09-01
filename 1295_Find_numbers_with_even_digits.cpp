#include<bits/stdc++.h>
using namespace std;
class Solution {
public:
    int findNumbers(vector<int>& nums) {
        int i=0,count=0;
        while(i<nums.size()){
            if(to_string(nums[i]).size()%2==0){
                count++;
                i++;
            }
            else{
                i++;
            }
        }
        return count;
    }
};