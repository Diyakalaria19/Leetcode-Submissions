#include<bits/stdc++.h>
using namespace std;

int frogjump(int i,vector<int> h, int n,vector<int> dp){
    //base case:
    if(i==n-1){
        return 0; 
    }
    if(dp[i]!=-1) return dp[i];

    int take1=abs(h[i]-h[i+1])+frogjump(i+1,h,n,dp);
    int take2;
    if(i+2<n){
        take2=abs(h[i]-h[i+2])+frogjump(i+2,h,n,dp);
    }
    return dp[i]=min(take1,take2);
}
int main(){
    vector<int> v={30, 20, 50, 10, 40};
    vector<int> dp(v.size(),-1);
    int result=frogjump(0,v,v.size(),dp);
    cout<<result;
}