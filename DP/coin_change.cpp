#include<bits/stdc++.h>
using namespace std;

int coinchange(int i,int target,vector<int> coin,int n,vector<vector<int>> dp){
    //base case:
        const int INF=1e9;
    if(target==0){
        return 0;
    }
    if(i==n){
        return INF;
    }

    if(dp[i][target]!=-1){
        return dp[i][target];
    }


    int takeit=INF;
    if(coin[i]<=target){
        takeit=1+coinchange(i,target-coin[i],coin,n,dp);
    }

    int skipit=coinchange(i+1,target,coin,n,dp);

    return dp[i][target]=min(takeit,skipit);
}

int main(){
    vector<int> coins={2,3,1};
    int target=9,n=coins.size();
    vector<vector<int>> dp(n,vector<int>(target+1,-1));
    int result=coinchange(0,target,coins,n,dp);
    cout<<result;
}