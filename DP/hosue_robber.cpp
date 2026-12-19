#include<bits/stdc++.h>
using namespace std;

int houserob(int i,vector<int> money,int n,vector<int>dp){
    //base case:
    if(i>=n){
        return 0;
    }
    if(dp[i]!=-1){
        return dp[i];
    }
    int takeit=0;
    takeit=money[i]+houserob(i+2,money,n,dp);
    int skipit=houserob(i+1,money,n,dp);

    return dp[i]=max(takeit,skipit);
}

int main(){
    vector<int> v={10,20,30,40,50};
    int n=v.size();
    vector<int> dp(n,-1);
    int result=houserob(0,v,n,dp);
    cout<<result;
}