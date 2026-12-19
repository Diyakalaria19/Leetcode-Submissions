#include<bits/stdc++.h>
using namespace std;

int climb(int i,int n,vector<int> dp){
    //base case:
    if (i>n){
        return 0;
    }

    if(i==n) return 1;

    if(dp[i]!=-1){
        return dp[i];
    }
    int take1=climb(i+1,n,dp);
    int take2=climb(i+2,n,dp);

    return dp[i]=take1+take2;
}

int main(){
    int n=3;
    vector<int> v(n,-1); //to cover 0 to n-1 all cases 
    int result=climb(0,n,v);
    cout<<result;
}