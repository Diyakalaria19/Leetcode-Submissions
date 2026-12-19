#include<bits/stdc++.h>
using namespace std;

int fac(int fact,vector<int>dp){
    //base case:
    if(fact<=0){
        return 1;
    }
    if(dp[fact]!=-1){
        return dp[fact];
    }
    return dp[fact]=fact*fac(fact-1,dp);
}

int main(){
    vector<int>dp(10,-1);
    int result=fac(5,dp);
    cout<<result;
}