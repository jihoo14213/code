#include<bits/stdc++.h>
bool check(int h[],int mid,int n,int m){
    long long ans=0;
    for (int i=0;i<n;i++){
        if (h[i]-mid>=0){
            ans+=h[i]-mid;
        }
    }
    if (ans>=m){
        return true;
    }
    else {
        return false;
    }
}
int main(){
    int n,m,hi=0;
    int h[1000000]={0,};
    scanf("%d %d",&n,&m);
    for (int i=0;i<n;i++){
        scanf("%d",&h[i]);
        if (hi<h[i]){
            hi=h[i];
        }
    }
    int lo=0;
    while(lo<=hi){
        int mid=(lo+hi)/2;
        if (check(h,mid,n,m)==true){
            lo=mid+1;
        }
        else {
            hi=mid-1;
        }
    }
    printf("%d",hi);
}