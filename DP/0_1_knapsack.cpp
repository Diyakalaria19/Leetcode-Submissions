#include<bits/stdc++.h>
using namespace std;

int knapsack(int i,int W,int n, vector<int> &w, vector<int> v,vector<vector<int>> dp){
    //define basecase
    
    if(W==0 || i==n){
        return 0;
    }

    if(dp[i][W]!=-1){
        return dp[i][W];
    }
    int takeit=0;
        if(w[i]<=W){
            takeit=v[i]+knapsack(i+1,W-w[i],n,w,v,dp);
        }
        int skipit=knapsack(i+1,W,n,w,v,dp);
    return dp[i][W]=max(takeit,skipit);
}

int main(){
    vector<int> value={10,20,30,40};
    vector<int> weight={4,5,6,2};
    int n=value.size();
    int W=10;
    vector<vector<int>> dp(n,vector<int>(W+1,-1));
    int result=knapsack(0,W,n,weight,value,dp);
    cout<<result;
    
}