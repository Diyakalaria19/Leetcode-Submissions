#include<bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<int> diStringMatch(string s) {
        vector<int> output={};
        int i=0;
        int max=s.size(), min=0;
        while(i<s.size()){
            if(s[i]=='I'){
                output.push_back(min);
                min++;
            }
            else if(s[i]=='D'){
                output.push_back(max);
                max--;
            }
            i++;
        }
        output.push_back(min); //if there are all D then also min value will remain 0 and if there are all I then also min will remain last
        return output;
    }
};