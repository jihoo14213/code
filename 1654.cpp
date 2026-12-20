#include<bits/stdc++.h>
bool check(int cable_len[],int n,int k,long long mid){
    long long ans=0;
    for (int i=0;i<k;i++){
        ans+=cable_len[i]/mid;
    }
    if (ans>=n){
        return true;
    }
    else {
        return false;
    }
}
int main(){
    int k,n;
    long long hi=0;
    int cable_len[10000]={0,};
    scanf("%d %d",&k,&n);
    for (int i=0;i<k;i++){
        scanf("%d",&cable_len[i]);
        if (cable_len[i]>hi){
            hi=cable_len[i];
        }
    }
    long long lo=1;
    while(lo<=hi){
        long long mid=(lo+hi)/2;
        if (check(cable_len,n,k,mid)==true){
            lo=mid+1;
        }
        else {
            hi=mid-1;
        }
    }
    printf("%lld",hi);
}